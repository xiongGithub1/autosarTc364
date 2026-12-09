# TLF35584 睡眠/唤醒 — Developer + Configurator 配置清单

> **本文 C8–C19 / 路径 A·B（BswM GOTOSLEEP）已作废。**  
> 请改看：[`上下电_工程更改清单.md`](./上下电_工程更改清单.md) · [`AUTOSAR_上下电流程_板级时序.md`](./AUTOSAR_上下电流程_板级时序.md)  
> 进睡：`ReleaseRUN` → `EcuM_OnGoSleep`；醒后：`BswM_AL_SbcWakeRestore`。

下文为旧版总览，**仅作历史参考，勿再按 C8–C19 配置。**


---

## 一、DaVinci Configurator（BSW）

### 1. 模块前置（电源 / 唤醒）

| # | 模块 | 项 | 状态 |
|---|------|----|------|
| C1 | **Sbc** | Standby/Sleep 供电仅留 LDO_Stby（其余关） | 请确认 `[OK?]` |
| C2 | **Sbc** | `SbcPorWakeupSourceRef` → `ECUM_WKSOURCE_SBC` | `[OK]` |
| C3 | **EcuM** | 唤醒源 `ECUM_WKSOURCE_SBC` | `[OK]` |
| C4 | **EcuM** | `EcuMSleepMode`（含 SBC 唤醒源）+ McuMode | `[OK]` |
| C5 | **EcuM** | DefaultShutdownTarget = `EcuMStateSleep` + SleepMode 引用 | `[OK]` |
| C6 | **Dio** | `Can1En` / `Can1Nstb`（及 9183 相关） | `[OK]` |
| C7 | **Can / CanIf** | WakeupSupport = **OFF** | `[OK]` |

### 2. BswM — 进睡 Action / Init 恢复

| # | 项 | 状态 |
|---|----|------|
| C8 | Action `ESH_Action_SbcGoToSleep`（CreateCallout → `BswM_AL_SbcGoToSleep`） | `[OK]` |
| C9 | ActionList `ESH_AL_GoToSleep` Item0 → 上记 Action | `[OK]` |
| C10 | AL Execution | 现为 `BSWM_CONDITION`；建议改 **`BSWM_TRIGGER`**（进睡一次触发） | `[FIX]` |
| C11 | Init：`INIT_Action_Can1En_High` / `Can1Nstb_High` 挂在 Sbc_Init 之后 | `[OK]`（ECUC） |
| C12 | Generate 后 `BswM_Lcfg` 含 Init Dio 调用 | Generate 后核对 |

### 3. BswM — 请求 / 条件 / Rule（当前缺口）

| # | 项 | 状态 / 说明 |
|---|----|-------------|
| C13 | General：`BswMGenericRequestEnabled` = true | `[OK]` |
| C14 | **Mode Request Port（进睡请求）** | `[FIX]` 现有 `ESH_GenericRequest` 类型是 **`BswMRteModeRequestPort`**（RTE），不是 **`BswMGenericRequest`** |
| C15 | **Mode Condition**（Port == GOTOSLEEP） | `[TODO]` |
| C16 | Expression `LE_ESH_Rule_GoToSleep` 挂上 Condition | `[FIX]` 现 LE **无 Argument**（空表达式） |
| C17 | Rule `ESH_Rule_GoToSleep` → Expression | `[OK]` 已引用 LE |
| C18 | Rule **True** AL → `ESH_AL_GoToSleep` | `[OK]` |
| C19 | Rule **False** AL | `[FIX]` **不要**挂 `ESH_AL_GoToSleep`；应 **清空**（现 True/False 都挂了同一 AL，表达式为假也会进睡） |

#### 推荐两条路径（二选一）

**路径 A — 台架最快（C API `BswM_RequestMode`）**

1. 删掉或不用当前 RTE 型 `ESH_GenericRequest`。  
2. 新建 **BSW Mode Request Port**：Source = **`BswMGenericRequest`**，User=`ESH`，Init≠GOTOSLEEP，模式含 `GOTOSLEEP`。  
3. Condition：`EQUALS` + `GOTOSLEEP`。  
4. LE 引用该 Condition。  
5. Rule：True→`ESH_AL_GoToSleep`，False→空；AL Execution→`TRIGGER`。  
6. Generate。应用侧：`BswM_RequestMode(ESH, GOTOSLEEP)`。

**路径 B — 正式 SWC（走 RTE，需 Developer）**

1. 保留/完善 **RTE Mode Request / Mode Switch** 端口（与 Developer PowerMgr 对齐）。  
2. Condition 对应该 Port 的 `GO_SLEEP` 模式。  
3. PowerMgr 里 `Rte_Switch` / Mode Request，不直接调 `BswM_RequestMode`。  
4. Rule True→AL；False→空。

---

## 二、DaVinci Developer（应用 / 可选）

进睡时序在 BswM Callout，**Developer 不配 Dio/Sbc/Delay**。

| # | 项 | 状态 | 说明 |
|---|----|------|------|
| D1 | SWC **PowerMgr**（薄策略） | `[TODO]` / `[OPT]` | 台架可先不做，用路径 A |
| D2 | R-Port：`EcuM_StateRequest`（ReleaseRUN） | 随 D1 | 与 StartApp 同类连线 |
| D3 | 进睡通知 | 随路径 | **A**：Runnable 调 `BswM_RequestMode`；**B**：P-Port ModeSwitch / ModeRequest → BswM |
| D4 | ModeDeclarationGroup（仅路径 B） | `[TODO]` | 如 `{ RUN, GO_SLEEP }` |
| D5 | Runnable `PowerMgr_Main` + 周期 | 随 D1 | Os Task 映射在 Configurator |
| D6 | ECU 组合：实例化 PowerMgr + 端口连接 | 随 D1 | Sync 到 Configurator |
| D7 | 电机 / 其它 SWC | 不改 | **禁止**调 `Appl_Delay_*` |

---

## 三、代码 / 工程（非 DaVinci，但清单内）

| # | 项 | 状态 |
|---|----|------|
| S1 | `Appl_Delay.c/.h`（仅 CDD/BSW） | `[OK]` |
| S2 | `Tle9180_Port_Delay*` → `Appl_Delay_*` | `[OK]` |
| S3 | `BswM_Callout_Stubs.c` USERBLOCK `BswM_AL_SbcGoToSleep` | `[OK]` |
| S4 | 工程加入 `Appl_Delay.c` | 请确认 |
| S5 | Generate BswM 后核对 Lcfg / Callout | `[TODO]` |

---

## 四、建议操作顺序（按现状）

1. **[FIX]** Rule：False Action List **去掉** `ESH_AL_GoToSleep`。  
2. **[FIX]** `ESH_AL_GoToSleep` Execution → **`BSWM_TRIGGER`**。  
3. **选路径 A 或 B**，补全 Request Port + Condition，挂到 `LE_ESH_Rule_GoToSleep`。  
4. Resolve 校验无红叉 → **Generate BswM**。  
5. 台架：`BswM_RequestMode`（或 PowerMgr）触发 → 睡；KL15/CAN → 醒。  
6. `[OPT]` Developer 建 PowerMgr（路径 B 或 A + ReleaseRUN）。

---

## 五、一张图（目标链路）

```
[Developer 可选] PowerMgr
       │ ReleaseRUN + 请求进睡
       ▼
[Configurator] BswM Request Port ──Condition──► Expression ──► Rule(True)
                                                                  │
                                                                  ▼
                                                         ESH_AL_GoToSleep
                                                                  │
                                                                  ▼
                                                    BswM_AL_SbcGoToSleep (Callout)
                                                                  │
                                                    9183 → 9252 → Sbc STANDBY→SLEEP

冷启动 Init AL: Sbc_Init → Can1En/NSTB High
```
