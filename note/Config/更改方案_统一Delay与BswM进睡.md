# 更改方案落实状态（统一 Delay + BswM 进睡）

## 已完成

| 项 | 状态 |
|----|------|
| `Appl/Source/CDD/Appl_Delay/Appl_Delay.c/.h` | 已加（仅 CDD/BSW） |
| `Tle9180_Port_Delay*` → `Appl_Delay_*` | 已改 |
| BswM：9 Action → `ESH_Action_SbcGoToSleep`（CreateCallout=true） | 已改 ECUC |
| Init：`Can1En`/`Can1Nstb` High（Sbc_Init 后 index 8/9） | 已挂 INIT_AL |
| `BswM_AL_SbcGoToSleep` USERBLOCK | 已填 |

## 你在 DaVinci 还需

1. **重新加载**工程（ECUC 已改）。
2. 建 **ActionList** `ESH_AL_GoToSleep` → 仅 `ESH_Action_SbcGoToSleep`。
3. 建 **Rule**（GenericRequest / Mode）True → 该 AL。
4. **Generate BswM**（合并 Callout Stubs；USERBLOCK 应保留）。
5. 工程加入 `Appl_Delay.c`（若 CDD 目录非自动收录）。
6. 台架：触发 Rule / `BswM_RequestMode` → 睡；KL15/CAN → 醒。

## 不做

- SWC / RTE 调 `Appl_Delay_*`
- BswM 再配 Delay Action
