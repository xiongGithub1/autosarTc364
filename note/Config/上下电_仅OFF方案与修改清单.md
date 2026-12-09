# 上电 / 下电方案（不做 Sleep）+ 修改清单

> 目标：**只做冷上电 + 受控下电（OFF）**，暂不做 Sleep / 假睡 / 唤醒回跑。  
> 复杂 Sleep 流程文档仅作以后参考，当前以本文为准。

---

## 一、简化方案

### 状态

```text
上电 Reset → STARTUP → RUN
                ↑
下电：全释放 RUN → PREP_SHUTDOWN → OFF（掉电）
```

不进 `GO_SLEEP`，不 `Mcu Halt` 等唤醒。

### 上电（保持现有即可）

```text
EcuM_Init → InitZero/One → StartOS → BswM
  → Sbc_Init → 9252 EN/NSTB = H,H（WakeRestore）
  → Rte → PowerMgr（KL15 高 → RequestRUN + FullCom）
  → 9183 周期 SM 上电
```

### 下电（OFF）

```text
KL15 低 → PowerMgr：NoCom → ReleaseRUN
  → EcuM PREP_SHUTDOWN
       ① 9183 关输出 + Inhibit
       ② 9252 → Sleep（H,H 再 H,L）
       ③ NvM_WriteAll（配置侧，等写完）
  → ShutdownOS
  → EcuM_AL_SwitchOff
       ④ 35584：STANDBY → SLEEP（关 QUC）
  → 掉电（再上电走 Reset/Startup，不是 Sleep 唤醒）
```

| 阶段 | 做什么 | 不做什么 |
|------|--------|----------|
| PrepShutdown | 9183 安全态、9252 Sleep、等 NvM | 不切 SBC 关轨 |
| SwitchOff | 35584 关电 | 不配唤醒源、不做 RamHash、不 Mcu Sleep |
| OnGoSleep | **空着 / 不用** | — |

---

## 二、修改清单

### 1. DaVinci Configurator（必做）

| # | 模块 | 改什么 | 说明 |
|---|------|--------|------|
| C1 | **EcuM** | `DefaultShutdownTarget` = **`OFF`**（现为 SLEEP） | 下电走 OFF，不进 Sleep |
| C2 | **EcuM** | SleepMode / 唤醒源 | **可先不动**（闲置）；以后要 Sleep 再启 |
| C3 | **BswM** | 不要配 GoToSleep / GOTOSLEEP | 与前一清单相同，保持删净 |
| C4 | **BswM** | 保留 Init：`SbcWakeRestore`（9252 H,H） | 上电用 |
| C5 | Generate | Generate **EcuM**（+ 若改了 BswM 再 Gen BswM） | 核对 `DefaultShutdownTarget == OFF` |

### 2. 代码（必做）

| # | 文件 | 改什么 |
|---|------|--------|
| S1 | `EcuM_Callout_Stubs.c` → **`EcuM_OnPrepShutdown`** | 迁入：9183 关输出+Inhibit、9252 H,H→H,L + 现有延时 |
| S2 | `EcuM_Callout_Stubs.c` → **`EcuM_AL_SwitchOff`** | 迁入：`Sbc_SetMode(STANDBY)`→`SLEEP` + 延时；可选读 DEVSTAT（失败可打点，OFF 路径无法“中止回 RUN”） |
| S3 | `EcuM_OnGoSleep` | **清空**（只留 return / 注释：当前不用 Sleep） |
| S4 | `PowerMgr.c` | **基本不动**：仍 NoCom → `ReleaseRUN`；Target 改 OFF 后自动走下电 |
| S5 | `BswM_AL_SbcWakeRestore` | **保留** |

### 3. 不要做（本阶段）

| 项 | 原因 |
|----|------|
| BswM `GOTOSLEEP` / `BswM_AL_SbcGoToSleep` | 已废弃 |
| `EnableWakeupSources` / RamHash / DriverRestart | 仅 Sleep 需要 |
| PowerMgr 调 `BswM_RequestMode` | 不需要 |
| Can WakeupSupport | 保持 OFF |

### 4. 台架验收（简单）

| 步骤 | 期望 |
|------|------|
| KL15 高 | RequestRUN，CAN 有通信，9183 能起来 |
| KL15 低 | NoCom → ReleaseRUN → 进 Prep → SwitchOff → **掉电** |
| 再给 KL15 / 上电 | **整板上电复位**，走 Startup（不是 Sleep 唤醒） |

---

## 三、和旧 Sleep 方案对比

| | 旧（Sleep） | 现（仅 OFF） |
|--|-------------|--------------|
| DefaultTarget | SLEEP | **OFF** |
| 板级关电位置 | `OnGoSleep` | **Prep（外设）+ SwitchOff（SBC）** |
| 掉电后 | MCU Halt，等唤醒 | **真掉电，再上电冷启动** |
| 复杂度 | 唤醒校验、假睡中止 | 低 |

---

## 四、建议操作顺序

1. Configurator：EcuM DefaultShutdownTarget → **OFF** → Generate EcuM  
2. 把 `OnGoSleep` 里板级代码 **剪到** `OnPrepShutdown`（9183+9252）和 `SwitchOff`（Sbc）  
3. `OnGoSleep` 清空  
4. 编译；KL15 高低打一轮  

需要的话我可以直接按 S1–S3 改 `EcuM_Callout_Stubs.c`。
