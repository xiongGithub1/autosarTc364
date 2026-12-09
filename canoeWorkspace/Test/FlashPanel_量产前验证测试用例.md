# 烧写程序（FlashPanel）量产前验证测试用例

> **测试对象：** CANoe 烧写程序 `Test/FlashPanel/Boot_FlashPanel.can`（面板 `Boot_FlashPanel.xvp`）  
> **Boot：** `boot364`  
> **App：** `last364`  
> **目的：** 量产前确认「先烧 Boot、再经 UDS 刷 App、复位后 Boot 校验并跳 App」全链路可重复、可防护、可回刷。  
> **非本文件范围：** DCM 协议矩阵回归见 `Boot_Dcm_TestSpec.md`（A/B/C/D/H/E 组）。本文件只覆盖**烧写程序 + 量产启动路径**。

---

## 1. 基线与制品

| 项目 | 值 | 说明 |
|---|---|---|
| MCU | AURIX TC364 | PFlash 擦除态为 `0x00`（不是 `0xFF`） |
| Boot 工程 | `boot364` | 128 KB Boot，Cdd mini-UDS，无 App Dcm |
| App 工程 | `last364` | 链接基址 `0x80020000`，无 BMHD |
| 烧写程序 | `boot364/Test/FlashPanel/` | CAPL Test Module，禁止挂 Simulation ECU |
| Boot HEX | `boot364/Debug/boot364.hex`（或 Release 同路径） | **首次**用 UDE / MemTool 烧入，UDS **禁止**写 Boot 窗 |
| App HEX | `last364/Debug/last364.hex`（**必须已 patch**） | post-build：`Tools/patch_app_header.bat` |
| 诊断物理请求 / 应答 / 功能 | `0x74C` / `0x75C` / `0x7DF` | Boot 与 App 一致 |
| CAN | Classic CAN 500 kbit/s，DLC=8 | 通道与 `cCanCh` 一致（台架常见 CAN 3） |
| Security（当前台架） | `BOOT_UDS_SECURITY_DEV_STUB=1`，key = `~seed` | **量产门禁见 GATE-03**：必须改为 0 并换真算法 |
| SWAP | `DoActivateSwap=0` | 量产前单区；勿发 `31 01 FF03` |

### 1.1 Flash 分区（必须与 `Boot_Mem.h` 一致）

| 区域 | 地址 | 规则 |
|---|---|---|
| Boot + BMHD | `0x80000000`～`0x8001FFFF`（128 KB） | **禁止** `31 FF00` / `34` / `36` |
| App 头 32 B | `0x80020000` | magic `0xA5C3B007` + entry + length + crc32 |
| App 镜像 | `0x80020000`～`0x801FFFFF` | 写对齐 32 B；扇区 16 KB（`0x4000`） |
| 共享握手 RAM | `0x70026FC0`（64 B） | magic `0xB007B007`，`cmd=1` 表示 REQUEST_BOOT |

### 1.2 合法刷写顺序（烧写程序必须严格执行）

```text
10 02  ProgrammingSession
27 01 / 27 02  L1 解锁（4 字节，当前 key=~seed）
31 01 FF00  擦除 App 窗（可分扇区；禁止擦 Boot）
34 00 44 + addr + size  RequestDownload（仅 0x80020000 窗，32 对齐）
36 xx + data            TransferData（BSC 从 1 递增）
37                      RequestTransferExit
31 01 FF02 + CRC32 BE   CheckMemory（主机流式 CRC 必须等于 Boot_LastCrc）
31 01 FF01              CheckProgrammingDependencies
11 01                   HardReset（DoReset=1；本阶段 DoActivateSwap=0）
```

复位后永远进 Boot。`Boot_App_TryStart()`：头/CRC 合法则跳 `entry`（`brsStartupEntry`）；非法或握手 REQUEST_BOOT 则留在 Boot。

---

## 2. 测试环境

| 项目 | 要求 |
|---|---|
| 样件 | 量产前验证板 ≥ 2 块（一块做破坏性半截刷写） |
| 调试器 | UDE / Infineon MemTool，可单独烧 Boot 区 |
| 上位机 | CANoe 12+，FlashPanel 挂 **Test Setup → CAPL Test Module** |
| 总线 | 500 kbit/s，终端电阻，通道与 `Boot_FlashPanel.can` 的 `cCanCh` 一致 |
| 日志 | 面板勾选 Record flash frames；目录建议 `boot364/Test/FlashPanel/logs/` |
| 电源 | 可手动断电（ROB 组）；电压在 ECU 标称范围内 |

**CANoe 挂载（每次开测前确认）：**

1. CAN 500 kbit/s，通道 = `cCanCh`  
2. Import `Boot_FlashPanel.vsysvar`，加载 `Boot_FlashPanel.xvp`  
3. Test Setup → CAPL Test Module → `Boot_FlashPanel.can`，F7 编译  
4. **先 Start 测量，再 Start 该测试模块**（模块须保持 RUNNING）  
5. FilePath = **已 patch** 的 `last364.hex`；`DoActivateSwap=0`，`DoReset=1`

---

## 3. 用例列表

判定约定：未特别说明时超时 = 无 `0x75C` 正响应；NRC 以 ISO 14229 为准。  
**P0 = 量产放行必须全过；P1 = 强烈建议；P2 = 台架加固。**

### PRE. 制品门禁（不连板也可做）

| ID | 优先级 | 前置 | 步骤 | 预期 | 记录 |
|---|---|---|---|---|---|
| PRE-01 | P0 | 已编 `boot364` | 查 map / hex：代码与常量仅在 `0x80000000`～`0x8001FFFF`；含 BMHD | 无越界；Boot 区 ≤ 128 KB | map 截图 |
| PRE-02 | P0 | 已编 `last364` | 查 `.map`：`Appl_BootHeader` @ `0x80020000`，非 unreferenced | 头在正确地址 | map 行号 |
| PRE-03 | P0 | last364 post-build | 跑 `Tools/patch_app_header.bat last364.hex` | 打印 `magic=0xa5c3b007`，length 32 对齐，crc32 非 0 | 控制台全文 |
| PRE-04 | P0 | 已 patch HEX | 确认 HEX **无** 落入 `0x80000000`～`0x8001FFFF` 的数据；无 APP BMHD | 烧写程序不得把 App 写进 Boot | hex 抽检 |
| PRE-05 | P0 | 烧写程序源码 | `cHexDefault` 指向本轮 `last364.hex`；`cAppStart=0x80020000`，`cAppEnd=0x801FFFFF` | 与 `Boot_Mem.h` 一致 | 代码/面板 |

### BOOT. 首次烧写 Boot（调试器，非 UDS）

| ID | 优先级 | 前置 | 步骤 | 预期 | 记录 |
|---|---|---|---|---|---|
| BOOT-01 | P0 | 空片或已擦 PFlash | UDE 只下载 `boot364.hex`（不要同时下 last364） | 下载成功，PC 在 Boot 区 `0x8000xxxx` | UDE 日志 |
| BOOT-02 | P0 | BOOT-01 | 上电，CAN Trace 发 `74C: 02 10 01` | `75C: 50 01 00 05 01 F4`，P2=50 ms / P2*=5000 ms | Trace |
| BOOT-03 | P0 | BOOT-02 | `22 F1 80`（默认会话） | `62 F1 80 01 42 4F 4F 54`（Boot 标识 `BOOT`） | Trace |
| BOOT-04 | P0 | BOOT-02 | `10 02` → `27 01` | `50 02 …`；`67 01` + 4 字节非全 0 种子；**不得**进 `Os_Hal_CoreFreeze` | Trace + 调试器 |
| BOOT-05 | P1 | BOOT-01 | 确认无周期性 `0x123`（或明确为实验室探测） | 量产固件 `BOOT_CAN_TX_TEST=0`，总线无 0x123 | Trace 10 s |
| BOOT-06 | P0 | App 窗为空/脏 | 上电后 **不得** 跳到 `0x8002xxxx` | 留在 Boot，诊断仍应答；不得卡在 `Det_EndlessLoop` | PC / 诊断 |

### FBL. 烧写程序刷 last364（黄金路径）

| ID | 优先级 | 前置 | 步骤 | 预期 | 记录 |
|---|---|---|---|---|---|
| FBL-01 | P0 | Boot 已通诊断；HEX 已 patch | 面板选 `last364.hex`，勾选记日志，**Start Flash** | 进度 0→100%；Status 无 Fail | 面板 + FlashLog |
| FBL-02 | P0 | FBL-01 过程 | 核对顺序：`10 02` → `67 02` → 多次 `71 01 FF 00` → `74` → 循环 `76` → `77` → `71 01 FF 02` → `71 01 FF 01` → `51 01` | 缺任一步或出现 NRC 则失败 | FlashLog 关键字 |
| FBL-03 | P0 | FBL-01 | 擦除仅覆盖 `0x80020000` 起；日志中 **不得** 出现对 `0x80000000` 的 `34`/`FF00` | Boot 区未被擦写 | FlashLog addr |
| FBL-04 | P0 | FBL-01 | `31 FF02` 主机 CRC 与 ECU 一致 | 正响应 `71 01 FF 02`；不得 `NRC 72/31` | 日志 CRC 行 |
| FBL-05 | P0 | FBL-01 | 全程有 `3E` 保活或擦写在 S3 内完成 | 不得因 S3 掉回默认导致中途 `7F 34 7F` | Trace |
| FBL-06 | P1 | FBL-01 | 记录总耗时（擦除 + 下载 + 校验） | 填入第 5 节；作为量产节拍上限基线 | 秒表 / 日志时间戳 |
| FBL-07 | P0 | 面板 | `DoActivateSwap=0` 时刷完只发 `11 01`，不发 `FF03` | 无 SWAP 相关失败 | Trace |

### APP. 复位后 Boot 跳 last364

| ID | 优先级 | 前置 | 步骤 | 预期 | 记录 |
|---|---|---|---|---|---|
| APP-01 | P0 | FBL 成功且已复位 | 等 ≥ 3 s，Trace | 出现 App 周期帧：`msg_MotorStatus`（DBC `BO_ 1297`）和/或 CanNm `0x600` | Trace |
| APP-02 | P0 | APP-01 | `74C: 02 10 01` | 仍有 `50 01`（此时应答方是 **App Dcm**，不是 Boot stub） | Trace |
| APP-03 | P0 | APP-02 | `10 03` 后 `22 F1 89`（或项目规定的 App 版本 DID） | 正响应；可与 Boot 的 `F180=BOOT` 区分「已离开 Boot」 | DID 数据 |
| APP-04 | P0 | APP-01 | 调试器看 PC（可选） | 运行在 `0x8002xxxx`，不在 Boot 死循环 | UDE |
| APP-05 | P0 | APP-01 | 连续上电 5 次 | 每次都跳 App，无偶发留 Boot / Trap | 5 次结果 |
| APP-06 | P1 | APP-01 | 功能冒烟：电机使能/通讯矩阵关键报文 | 与未走 Boot 直刷 App 的行为一致（允许校准数据差异） | 功能 checklist |

### RE. 回 Boot 再刷（量产返修路径）

| ID | 优先级 | 前置 | 步骤 | 预期 | 记录 |
|---|---|---|---|---|---|
| RE-01 | P0 | 已在 App | 触发 `Appl_RequestBoot()`（握手 `0xB007B007` + `cmd=1` 后复位），或硬复位后在 Boot 窗口发编程会话 | 进入 Boot；`22 F180` 回到 `01 42 4F 4F 54` | DID |
| RE-02 | P0 | RE-01 | 再用 FlashPanel 刷同一 `last364.hex` | FBL-01～FBL-04 全过，复位后再跳 App | 日志 |
| RE-03 | P1 | RE-02 | 再刷一轮（共 3 次完整刷写） | 第 2、3 次均成功；无扇区擦写残留导致 CRC 失败 | 次数 |
| RE-04 | P1 | 已在 App | **不**走握手、直接在 App 会话发 `34` | App **无** `0x34`（或 NRC 拒绝）；不得误擦 | Trace |

### NEG. 负向防护（烧写程序 / Boot 门禁）

| ID | 优先级 | 前置 | 步骤 | 预期 | 记录 |
|---|---|---|---|---|---|
| NEG-01 | P0 | 编程会话未解锁 | 面板或手工 `31 01 FF00` / `34` | `7F 31 33` / `7F 34 33` | NRC |
| NEG-02 | P0 | 已解锁未擦除 | `34` 指向 `0x80020000` | `7F 34 22`（CNC） | NRC |
| NEG-03 | P0 | 已解锁已擦除 | `34` 地址 `0x80000000`（Boot 区） | `7F 34 31`（ROOR）；Boot 仍能 `10 01` | NRC + 诊断 |
| NEG-04 | P0 | 已解锁已擦除 | `34` 非 32 对齐或 ALFID ≠ `0x44` | `7F 34 31` 或 `7F 34 13` | NRC |
| NEG-05 | P1 | 烧写程序 | 故意选 **未 patch** 的 hex（length/crc=0） | `FF02` 失败或复位后 **不跳** App，留 Boot 可再刷 | 现象 |
| NEG-06 | P0 | 烧写程序 | 选错误文件（空文件 / 非 Intel HEX） | 面板 Fail，**不得**对 ECU 发擦除 | Status |
| NEG-07 | P1 | 默认会话 | 烧写程序若未先 `10 02` | 不得在默认会话擦写；`7F 31 7F` / `7F 34 7F` | NRC |
| NEG-08 | P2 | 编程会话 | `36` 块计数器跳号 | `7F 36 73`，状态可中止后重来 | NRC |

### ROB. 鲁棒性（半截刷写 / 断电）— 专用样件

> 会破坏 App 镜像。验证目标：坏镜像时 Boot **可诊断、可再刷**，不进 `Det_EndlessLoop`。详见 `bootNote/Boot_半截刷写ECC校验Trap与Det死循环.md`。

| ID | 优先级 | 前置 | 步骤 | 预期 | 记录 |
|---|---|---|---|---|---|
| ROB-01 | P0 | 刷写中（已有部分 `36`） | 断电或点 Abort，再上电 | PC 在 Boot；`10 01` 有应答；**禁止**卡死 | 现象 |
| ROB-02 | P0 | ROB-01 | 不修 Flash，直接再 Start Flash | 能重新擦除 + 完整下载 + 跳 App | 日志 |
| ROB-03 | P1 | 擦除完成后、尚未 `37` | 复位 | 同 ROB-01/02 | — |
| ROB-04 | P1 | 完整刷写中途拔 CAN | 烧写程序报失败；重连后可再刷 | 无静默“成功” | Status |
| ROB-05 | P2 | 连续错误 key 3 次 | 再 `27 01` | `7F 27 36` 后 `7F 27 37`；10 s 后可再种子 | NRC |

### GATE. 量产放行检查（固件配置，不只是一次刷成功）

| ID | 优先级 | 检查项 | 通过标准 | 现状注意 |
|---|---|---|---|---|
| GATE-01 | P0 | Boot / App 分区与头格式 | 与第 1.1 节锁定值一致，两边 `Boot_Mem.h` 同源 | — |
| GATE-02 | P0 | 黄金路径 + 5 次上电 + 3 次回刷 | FBL + APP-05 + RE-03 全过 | — |
| GATE-03 | P0 | Security | `BOOT_UDS_SECURITY_DEV_STUB=0`；`Boot_Uds_CalcKey()` 为量产算法；FlashPanel/产线工具同步 | **当前工程仍为 stub=1，未过本项不得量产** |
| GATE-04 | P0 | 探测帧 | `BOOT_CAN_TX_TEST=0`，无 `0x123` | **当前 `Boot_Init.c` 默认仍为 1** |
| GATE-05 | P0 | 编译优化 | Boot 非长期 `-O0`；镜像不超 128 KB | — |
| GATE-06 | P1 | 看门狗 | 长擦写不误复位；卡死可复位 | 见 `Boot_看门狗Wdg配置与问题.md` |
| GATE-07 | P1 | SWAP / OTP | 量产单区方案确认；`FF03` 关闭；UCB/OTP 策略书面冻结 | 未启用 SWAP 前保持 `DoActivateSwap=0` |
| GATE-08 | P1 | 日志与追溯 | 每台记录 HEX 版本、CRC、时间、结果、序列号 | 产线 MES 接口另定 |

---

## 4. 失败排查（烧写程序视角）

| 现象 | 优先查 |
|---|---|
| `10 02 failed` / `Output to CAN channel n not allowed` | `cCanCh` 与真实通道不一致；Test Module 未绑该总线 |
| 面板 Start 无反应 | 未先 Start 测量，或 Test Module 已停；变量未导入 `BootFlash` |
| `27 01` 后死机 | CHIPID 必须 `0xF0036140`（历史坑） |
| 擦除 timeout / 停在 `SVLCX` | PFlash0 同 bank 取指；确认 FlsLoader 在 PSPR `COPY_TO_RAM` |
| `7F 31 72` | FlsLoader 擦写失败 |
| `7F 31 33` / `7F 34 33` | 未过 Security |
| `FF02` 失败 | 未 patch 头、空洞未按 `0x00` 填、主机 CRC 与 `Boot_LastCrc` 不一致 |
| 刷完不跳 App | magic/length/crc 非法；握手仍 REQUEST_BOOT；`BOOT_APP_AUTO_JUMP=0` |
| 半截刷后上电卡死 | ECC Trap / Det 死循环，先 ROB-01 再刷，禁止当“好片”流到后工序 |
| App 诊断通但无 MotorStatus | 已跳 App 但 Com/Nm 未起，属 App 功能问题，不是 Boot 跳转失败 |

---

## 5. 记录表（每轮量产前验证填一份）

| 字段 | 内容 |
|---|---|
| 日期 / 人员 | |
| 样件编号 | |
| boot364 版本 / hex CRC | |
| last364 版本 / patch 后 magic·length·crc32 | |
| CANoe 通道 / `cCanCh` | |
| FlashLog 文件名 | |
| 黄金路径耗时 | 擦除 ___ s；下载 ___ s；合计 ___ s |
| PRE 结果 | PRE-01～05： |
| BOOT 结果 | BOOT-01～06： |
| FBL 结果 | FBL-01～07： |
| APP 结果 | APP-01～06： |
| RE 结果 | RE-01～04： |
| NEG 结果 | NEG-01～08： |
| ROB 结果 | ROB-01～05（样件 #___）： |
| GATE 结果 | GATE-01～08： |
| 结论 | □ 允许进入下一阶段　□ 仅实验室通过　□ 不通过 |

**量产放行最低集：** PRE-01～05、BOOT-01～04/06、FBL-01～04/07、APP-01～05、RE-01～02、NEG-01～03/06、ROB-01～02、GATE-01～04 全部通过。

---

## 6. 执行顺序建议

```text
PRE（制品）
  → BOOT-01～06（空片烧 Boot，确认留 Boot）
  → FBL-01～07（FlashPanel 刷 last364）
  → APP-01～06（跳转与 App 存活）
  → RE-01～03（回 Boot 再刷）
  → NEG（可与 FBL 共用已解锁会话，注意恢复）
  → ROB（换破坏性样件）
  → GATE 签字
```

协议细节（会话矩阵、P2/S3、乱序 NRC）不在本表展开时，用 `Boot_Dcm_CanoeTest.can` 且 `gRunFlash=1` 补一轮，但 **不得替代** 本文件的 FlashPanel 黄金路径。

---

## 7. 相关文件

| 路径 | 用途 |
|---|---|
| `boot364/Test/FlashPanel/Boot_FlashPanel.can` | 烧写程序 |
| `boot364/Test/Boot_Dcm_TestSpec.md` | UDS 协议用例 |
| `boot364/bootNote/Boot_APP分区与刷写联调总结.md` | 分区与 FlashPanel 操作 |
| `boot364/bootNote/Boot_UDS架构与服务.md` | 服务 / 状态机 |
| `boot364/bootNote/Boot_半截刷写ECC校验Trap与Det死循环.md` | ROB 组背景 |
| `last364/note/FixNote/Boot共存_vLinkGen与APP头_CRC补丁.md` | App 头与 patch |
| `last364/Tools/patch_app_header.bat` | 量产 App hex 必跑 |
