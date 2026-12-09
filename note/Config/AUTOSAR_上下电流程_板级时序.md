# AUTOSAR 上电 / 下电流程（EcuM Fixed + 板级器件）

> **当前实施：仅上电 + OFF 下电（不做 Sleep）** → 见 [`上下电_仅OFF方案与修改清单.md`](./上下电_仅OFF方案与修改清单.md)  
> 下文含 Sleep 完整说明，仅作以后扩展参考。  
> 工程：`last364`（TC364 + EcuM Fixed + TLF35584 / TLE9183 / TLE9252）

---

## 一、器件与软件职责

| 器件 / 模块 | 角色 | 在流程中的位置 |
|-------------|------|----------------|
| **TC364** | MCU | PreOS/PostOS Init；Sleep 走 `McuMode=Sleep`（Halt，非 Poll） |
| **TLF35584** | SBC 电源 | Init 由 BswM/Sbc；进睡 `STANDBY→SLEEP`（硅片硬件 STANDBY，关 QUC）；唤醒源 `ECUM_WKSOURCE_SBC` |
| **TLE9252** | CAN 收发器 | `Can1En` / `Can1Nstb`；UP 时 Normal(H,H)；进睡 Sleep(H,L)；醒后恢复 |
| **TLE9183** | 电机栅驱 | UP 后 10ms 状态机上电；进睡前关输出 + Inhibit（不在 PreOS 阻塞） |
| **EcuM Fixed** | 状态机 | STARTUP → UP(RUN/POST_RUN) → PREP_SHUTDOWN → SLEEP/OFF/RESET |
| **BswM** | Mode / AL | PostOS 后接管剩余 Init；醒后 Dio 恢复；进睡请求（可选 GenericRequest） |
| **PowerMgr** | 策略 SW-C | KL15 去抖 → `RequestRUN` + ComM Full；低压 → NoCom → `ReleaseRUN` |

**Sbc API 命名 vs 硅片**

| `Sbc_SetMode` | 芯片实际 |
|---------------|----------|
| `SBC_SYS_MODE_STANDBY` | 仍 NORMAL，仅收窄供电 mask |
| `SBC_SYS_MODE_SLEEP` | DEVCTRL→硬件 STANDBY，QUC 掉电 |
| DEVSTAT State **4** | 硬件 STANDBY 成功 |

---

## 二、上电流程（STARTUP → UP）

入口：`EcuM_Init()`。以 `StartOS()` 为界分 **PreOS** / **PostOS**。

### 1. StartPreOS（OS 启动前）

顺序不能乱：

| 步 | 标准动作 | 本工程落地 |
|----|----------|------------|
| 1 | 关可编程中断 | `EcuM_AL_SetProgrammableInterrupts`（可空实现） |
| 2 | `EcuM_AL_DriverInitZero()` | Core0：各模块 `*_InitMemory`、`CanXcp_InitMemory`（不依赖 PB 的内存清零） |
| 3 | `EcuM_DeterminePbConfiguration()` | 取 Post-build 配置指针并校验 |
| 4 | `EcuM_AL_DriverInitOne()` | **见下表分核** |
| 5 | 读 MCU 复位原因 | 上电复位 → 初始化 EcuM RAM；唤醒复位 → 标记唤醒源 |
| 6 | 设默认 Shutdown Target | **SLEEP**（`EcuM_GetDefaultShutdownTarget = ECUM_STATE_SLEEP`） |
| 7 | `EcuM_LoopDetection()` | 看门狗相关 callout |
| 8 | `StartOS()` | **不返回** |

**`EcuM_AL_DriverInitOne`（本工程）**

| 核 | 初始化内容 |
|----|------------|
| **Core0（BSW）** | `Mcu_Init` → PLL → `Port` → `Adc` → `Dma` → `PduR_PreInit` → `Fls` → `Fee` → `IrqDma/Spi` → `Spi_Init` → `CanXcp` → `Dem_PreInit` → `BswM_PreInit`；再 `IrqAdc` + ADC 启动校准（阻塞等到完成） |
| **Core1** | `Spi_Init`（QSPI2/3：9183/5012）→ `IrqGtm` → `Pwm_17_GtmCcu6_Init` |

> PreOS **不**初始化 TLE9183 SPI 配置序列、**不**切 TLF35584 Sleep；9252 引脚保持 Port 默认，正式 Normal 在 UP / 醒后恢复。

### 2. StartPostOS（自启动 Task → `EcuM_StartupTwo`）

| 步 | 动作 | 说明 |
|----|------|------|
| 1 | `SchM_Init()` | 调度管理 |
| 2 | `BswM_Init()` | 模式管理器接手 |
| 3 | 启动 SchM 定时 | 周期调度开始 |

此后 EcuM 的“启动活儿”交出去，剩余 BSW 由 **BswM Action List** 继续。

### 3. UP 阶段（BswM 接管 → RUN）

BswM 规则驱动（Init AL / 启动 Mode），典型顺序：

| 步 | 动作 | 本工程器件相关 |
|----|------|----------------|
| 1 | `NvM_ReadAll()`（异步，完成通知 BswM） | Fee/Fls 已在 InitOne |
| 2 | 通信栈 Init | Com、CanIf、CanSM、Dem、FIM…（本板无 Lin） |
| 3 | **`Sbc_Init`（TLF35584）** | SPI 配 NORMAL 供电（LDO_Stby / Tracker / LDO_Com 等） |
| 4 | **9252 恢复 Normal** | Init AL 或 `BswM_AL_SbcWakeRestore`：`Can1En=H`，`Can1Nstb=H` |
| 5 | `Rte_Start` → Init → StartTiming | SW-C 开始跑 |
| 6 | ComM 允许通信 | **PowerMgr 策略**：Init 常保持 NoCom；KL15>12V 去抖 200ms 后才 Full |
| 7 | 进入 **RUN** | 业务 Runnable 正式跑 |

**TLE9183（UP 之后，不堵 Startup）**

由 `StartApp_Cyclic10ms` → `Tle9183_MainFunction` 状态机：

```text
SLEEP_PINS (INH/ENA/SOFF=L)
  → +5ms → WAKE_PINS (SOFF=H, ENA=L, INH=H)
  → +5ms → WAIT_ERR (ERR=H)
  → SPI CONFIGURE → DONE
```

失败 ERR 超时 → 等 1s 重试。

```text
Reset/Wake
  → EcuM_Init
  → InitZero / DeterminePb / InitOne（Core0 MCAL+Spi；Core1 Spi/Pwm）
  → StartOS ──不返回──► StartupTwo：SchM + BswM
  → BswM AL：NvM_ReadAll / Com栈 / Sbc_Init / 9252 H,H / Rte_Start
  → RUN：PowerMgr(KL15) + 9183 周期上电 SM
```

---

## 三、RUN / POST_RUN 请求机制（重点）

SW-C **不**直接关电源，只向 EcuM 声明“别让我睡 / 我要收尾”：

| 请求 | 含义 |
|------|------|
| **RUN** | 我要继续运行 |
| **POST_RUN** | 我要做收尾（存数据、关通信） |

**仲裁（EcuM 汇总所有 User）**

| 条件 | 结果 |
|------|------|
| 任意 User 仍 Request **RUN** | 保持 **RUN** |
| RUN 全释放，仍有 **POST_RUN** | 进 **POST_RUN**（清理期） |
| RUN 与 POST_RUN 都释放 | 允许进 **SLEEP / SHUTDOWN**（按 Shutdown Target） |

请求与释放必须成对，否则状态机卡住。

**本工程用法**

| SW-C | 行为 |
|------|------|
| **PowerMgr** | KL15>12V×200ms：`Rte_Call_EcuM_StateRequest_RequestRUN()` + ComM Full；KL15<9V×200ms：先 ComM NoCom（等 BusSleep，最长约 3s），再 `ReleaseRUN` |
| **StartApp** | 可 RequestRUN（宜走 RTE，勿直调 BSW） |
| 进睡辅助 | 台架可用 `BswM_RequestMode(..., GOTOSLEEP)`；正式路径以 ReleaseRUN + DefaultTarget=SLEEP 为准 |

> 本板 Can WakeupSupport=OFF；网络侧靠 ComM/Nm 进 Bus-Sleep，硬件唤醒主靠 **SBC（KL15/WAK 等）**。

---

## 四、下电流程（UP → SHUTDOWN）

下电是受控关闭，不是直接断电。

### 1. 触发条件（本工程）

| 触发 | 说明 |
|------|------|
| KL15 丢失 | PowerMgr：低压去抖 → NoCom → ReleaseRUN |
| 网络进入 Bus-Sleep | ComM/Nm 配合；Can 无独立 Sleep/Wake 配置 |
| 诊断/应用释放 RUN/POST_RUN | 成对释放后 EcuM 允许下电 |
| BswM 规则 | 可选 `GOTOSLEEP` GenericRequest（台架） |
| Default Target | **SLEEP**（非 OFF，除非改配置） |

### 2. PREP SHUTDOWN（关 OS 前准备）

DeInit 大体与 Init 反向：

| 步 | 标准动作 | 本工程注意 |
|----|----------|------------|
| 1 | RTE 模式切 SHUTDOWN/SLEEP | 停 Runnable |
| 2 | ComM 禁通信、关 I-PDU | PowerMgr 已先 Request NoCom |
| 3 | CanSM → NO_COMMUNICATION | 总线静默后再动 9252/SBC |
| 4 | `NvM_WriteAll()` | **必须等写完** |
| 5 | Dem 关闭、清待处理唤醒 | — |
| 6 | BswM/SchM 反初始化（若走 OFF） | SLEEP 路径通常保留 OS |
| 7 | pending 唤醒？ | 有则改 Target 为 **RESET** |

### 3. 按 Shutdown Target 分支

| Target | 路径 | 本工程 |
|--------|------|--------|
| **OFF** | `ShutdownOS` → Hook → `EcuM_Shutdown` → `EcuM_AL_SwitchOff` | Callout 现为空；真正掉电靠 TLF35584 关轨，默认不用 OFF |
| **RESET** | `ShutdownOS` → `EcuM_AL_Reset` | 软复位后重新 Startup |
| **SLEEP** | **不关 OS**，进低功耗 | **默认路径**；板级关外设在 `EcuM_OnGoSleep` |

---

## 五、休眠与唤醒（SLEEP）

### 1. 进 Sleep

| 步 | 标准动作 | 本工程 |
|----|----------|--------|
| 1 | 配置唤醒源 | SleepMode 含 **`ECUM_WKSOURCE_SBC`**（mask 含 bit） |
| 2 | `EcuM_EnableWakeupSources()` | Callout 可扩展；SBC 侧由 35584 保持 Stby/WAK |
| 3 | `EcuM_GenerateRamHash()` | Callout 现可空；需要则补实现 |
| 4 | CPU 模式 | 配置为 **Halt**（`Polling=OFF`），不是 Poll |
| 5 | **板级关外设** | 见下表 `EcuM_OnGoSleep`（必须返回，禁止死等） |

**`EcuM_OnGoSleep` 板级顺序（硬约束）**

| 步 | 动作 | 延时 | 原因 |
|----|------|------|------|
| 1 | 9183：`EnableOutput(FALSE)` | 50 µs | 先停桥臂 |
| 2 | 9183：`ActivateInhibit()` | 50 µs | 栅驱安全态 |
| 3 | 9252：EN/NSTB = **H,H** | 100 µs | 清 KL15 下降沿本地唤醒；Normal 抬 INH 的边沿须在切 SBC 前结束 |
| 4 | 9252：EN/NSTB = **H,L**（Sleep） | 1000 µs | 等 INH Hi-Z（tSLEEP 裕量） |
| 5 | `Sbc_SetMode(STANDBY)` | 1000 µs | 仅收窄供电 |
| 6 | `Sbc_SetMode(SLEEP)` | 1000 µs | 硅片硬件 STANDBY，准备关 QUC |
| 7 | 读 DEVSTAT | — | State==**4** → 成功返回，EcuM 继续 `Mcu_SetMode` |
| 8 | 否则 | — | `EcuM_SetWakeupEvent(ECUM_WKSOURCE_SBC)` **中止进睡**，避免假睡 |

顺序：**9183 → 9252 → TLF35584**；且必须先 STANDBY 再 SLEEP。

### 2. 唤醒处理

唤醒（SBC WAK/KL15 等）→ Wakeup 序列：

| 步 | 标准动作 | 本工程 |
|----|----------|--------|
| 1 | 退出低功耗，MCU Normal | EcuM 状态机 |
| 2 | `EcuM_CheckWakeup` 定位源 | Controller/Trcv/GPIO/SBC |
| 3 | 验证去抖 | 无效 → **回 Sleep** |
| 4 | 有效 → `ValidateWakeupEvent` | — |
| 5 | 校验 RAM Hash | 若已实现 Generate/Check |
| 6 | `EcuM_AL_DriverRestartList` | 重启必要驱动（Callout 按需填） |
| 7 | BswM：9252 恢复 | `BswM_AL_SbcWakeRestore`：`Can1En/NSTB = H,H` |
| 8 | 重新允许 RUN/POST_RUN | PowerMgr 再采 KL15，>12V 则 RequestRUN + FullCom |
| 9 | 9183 再走上电 SM | 周期任务重新 SLEEP_PINS→…→DONE |
| 10 | 回到 **UP / RUN** | 业务恢复 |

**规范硬性要求**：SLEEP 转换中不能丢唤醒事件；若 Shutdown 期间来有效唤醒，OFF/RESET 也须先完成关机再立刻重启。

本工程补充：若 `OnGoSleep` 里 SBC 未进硬件 STANDBY，主动 `SetWakeupEvent`，避免 QUC 仍供电却进入“假 Sleep”。

---

## 六、总览图

```text
┌─ STARTUP (PreOS) ─────────────────────────────────────┐
│ InitZero → PbCfg → InitOne(Core0/1) → StartOS         │
└───────────────────────────┬───────────────────────────┘
                            ▼
┌─ STARTUP (PostOS) ────────────────────────────────────┐
│ StartupTwo: SchM_Init → BswM_Init                     │
└───────────────────────────┬───────────────────────────┘
                            ▼
┌─ UP ──────────────────────────────────────────────────┐
│ BswM: NvM_ReadAll / Com栈 / Sbc_Init / 9252 H,H       │
│ Rte_Start → RUN                                       │
│ PowerMgr: KL15→RequestRUN+FullCom                     │
│ 9183: 10ms SM 上电配置                                │
└───────────────────────────┬───────────────────────────┘
         Request/Release RUN │ POST_RUN
                            ▼
┌─ PREP_SHUTDOWN ───────────────────────────────────────┐
│ 停 Runnable / NoCom / NvM_WriteAll / 清唤醒           │
└───────────────────────────┬───────────────────────────┘
              DefaultTarget │
        ┌───────┬───────────┴───────────┐
        ▼       ▼                       ▼
      OFF     RESET                   SLEEP
   SwitchOff  AL_Reset          EcuM_OnGoSleep:
                                9183→9252→35584
                                DEVSTAT=4 → Mcu Halt
                                      │
                                      │ SBC Wake
                                      ▼
                                Wakeup 校验 → 9252 恢复
                                → 再 UP/RUN
```

---

## 七、台架观测 / 检查清单

| 项 | 期望 |
|----|------|
| `SbcGoToSleep_CallCount` | 每次进睡 +1 |
| `StandbyRet` / `SleepRet` | `E_OK` |
| `SbcGoToSleep_DevStatState` | **4** |
| 进睡末 9252 | EN=H，NSTB=L |
| 醒后 9252 | EN=H，NSTB=H |
| PowerMgr | 高压持 RUN；低压 NoCom 后再 ReleaseRUN |
| Request/Release | 成对，无孤儿 RUN |

**上电**
- [ ] InitOne 分核正确（Core1 才 Spi/Pwm for 9183）
- [ ] Sbc_Init 后再 9252 Normal
- [ ] 9183 不堵 PreOS

**下电 / Sleep**
- [ ] 先静默通信，再 OnGoSleep
- [ ] 9183 → 9252(H,H→H,L) → Sbc STANDBY→SLEEP
- [ ] DEVSTAT≠4 时中止进睡
- [ ] SleepMode 含 SBC 唤醒源；Target=SLEEP

---

## 八、代码锚点

| 内容 | 位置 |
|------|------|
| PreOS InitZero/One | `Appl/Source/EcuM_Callout_Stubs.c` |
| 进睡板级时序 | 同文件 `EcuM_OnGoSleep` |
| 醒后 9252 | `Appl/Source/BswM_Callout_Stubs.c` → `BswM_AL_SbcWakeRestore` |
| KL15 / RUN | `Appl/Source/PowerMgr.c` |
| 9183 上电 SM | `Appl/Source/CDD/TLE9180/Tle9183.c` |
| 延时 | `Appl/Source/CDD/Appl_Delay/` |
| EcuM 配置 | `Appl/GenData/EcuM_Cfg.h`（Fixed ON）、`EcuM_PrivateCfg.h`（Default=SLEEP） |
