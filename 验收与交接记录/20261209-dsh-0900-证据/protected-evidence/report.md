# 三件 Agile.NET 保护程序集：结构证据包汇总

阶段 `20261209-dsh-0900-protected-evidence` · 工作区 `work/20261209-dsh-0900/protected-evidence/`
对象：`ModelEquations.dll`、`WebExchangeClient.dll`、`WebSearchObjects.dll`

**不是验收结论，不声明任何一件通过。** 上限：保护形态与结构证据可复核；实现面（业务方法体语义）不可恢复，语义层 0%。

## 0. 交付物

| 件 | 阶段产物目录（2A 逐件） | 文件 |
| --- | --- | --- |
| ModelEquations.dll | `逐文件逆向成果（2A）/ModelEquations.dll/逆向成果/阶段成果/20261209-dsh-0900-protected-evidence` | `manifest.json`、`README.md`、`method-classes.csv`、`method-census.csv`、`coverage.csv`、`payload.csv` |
| WebExchangeClient.dll | `逐文件逆向成果（2A）/WebExchangeClient.dll/逆向成果/阶段成果/20261209-dsh-0900-protected-evidence` | `manifest.json`、`README.md`、`method-classes.csv`、`method-census.csv`、`coverage.csv`、`payload.csv`、`shared-payload.json` |
| WebSearchObjects.dll | `逐文件逆向成果（2A）/WebSearchObjects.dll/逆向成果/阶段成果/20261209-dsh-0900-protected-evidence` | `manifest.json`、`README.md`、`method-classes.csv`、`method-census.csv`、`coverage.csv`、`payload.csv`、`shared-payload.json` |
| 共享载荷 | `work/20261209-dsh-0900/protected-evidence/shared/` | `payload-crossref.json`、`payload-sharing.csv` |
| 本汇总 | `work/20261209-dsh-0900/protected-evidence/` | `report.md`、`index.json`、`build_evidence.py` |

逐文件字节与 SHA-256 见 `index.json`。

## 1. 三件身份与结构账目

| 项 | ModelEquations.dll | WebExchangeClient.dll | WebSearchObjects.dll |
| --- | --- | --- | --- |
| 原件 SHA-256 | `0a48d0cf1b6f7f6fb3b45c224a4860b035084b6321ace62e6fec1a4007808ae2` | `5e2235e32e5a5ee18d33a9dc380fd2c8532acbe195eb45c527dcc1af7915be01` | `f82fd74a20a1a33f021b9849796d31b2f0443f4f429aab6983a8859e94008f04` |
| 字节数 | 326,224 | 5,436,456 | 5,452,840 |
| MethodDef 行 | 1,828 | 196 | 329 |
| 可见 CIL 体 / 字节 | 1,286 / 8,643 | 53 / 1,903 | 199 / 2,438 |
| 可见 CIL 内容摘要 | `8a4f8ae41a9d9d1ebeefdf3c0a199980895e121ae54627b58f9f9d29a77dd1a7` | `b205256083004af7f1cacfa2c155dc0916113db859fea471843eee513a6a58f0` | `2f6f81ea3e3e25e9720ab668abbd390163b1ad6de67bdd7cb701bd0e6e74385e` |
| 已证明字节（外层） | 217,380（66.64%） | 5,431,040（99.90%） | 5,443,820（99.83%） |
| UNRESOLVED 字节 | 108,844 | 5,416 | 9,020 |
| 语义层可证据化 | 0% | 0% | 0% |

## 2. 方法分类数量

| 组 | 含义 | ME | WEC | WSO |
| --- | --- | --- | --- | --- |
| declared-stub | 声明内（业务类型）桩体：语义与声明矛盾，不能当实现 | 1,181 | 11 | 156 |
| declared-assembly-logic | 声明内保护器装配代码：解串/建静态表，仍非业务实现 | 3 | 0 | 1 |
| declared-no-body | 声明内方法无体（运行时提供/委托） | 180 | 21 | 8 |
| protector-guide | 保护器引导体（Load/Initialize/oRM=/dau 等） | 102 | 42 | 42 |
| protector-no-body | 保护器类型无体方法（P/Invoke / Runtime） | 362 | 122 | 122 |
| **MethodDef 合计** | | **1,828** | **196** | **329** |

有体方法 1,286 / 53 / 199；承载业务实现的 **0 / 0 / 0**；语义层 0%。

## 3. 私有密文块（逐件登记，均 UNRESOLVED）

| 项 | ME | WEC | WSO |
| --- | --- | --- | --- |
| 文件偏移 | 138,940 | 15,076 | 28,028 |
| RVA | `0x23CBC` | `0x58E4` | `0x8B7C` |
| 长度 | 108,844 | 5,416 | 9,020 |
| SHA-256 | `a8b33ae3caac6c40dcdff8144f4522e5d27ad9737d0cb3db9b47e73f92b81486` | `711c73a1aed5a610325862869f1436e7fdfa9ab72a4d28f014c2f5af7a0c9282` | `fb11554bf6d084a1cda137f986fa66bbe83154ea9536e41d22e0251482ced4b2` |

三块共享 16 字节魔数 `084465e18c82134c9c85b417da51ad25`，其后逐件不同；`+0x24` 恰等于各自 MethodDef 行数（1,828 / 196 / 329），即按元数据定制的私有布局。ModelEquations 另有 7,697 字节非 gzip 资源成员 `{FEA94A50-E5C8-4edd-BE62-F738BC8C043E}`（熵 7.97，未解）。**未解，且不承诺解。**

## 4. 内嵌原生载荷

| 项 | ME | WEC / WSO（共用一份） |
| --- | --- | --- |
| 版本 | x86 `6,6,0,24` / x64 `6,6,0,23` | `6,6,0,43`（两件同） |
| 镜像 SHA-256 | `a09ed0d5f2d846df1a6f87441e7982dfedeaf8460dd7a987965c1daa0672e101` / `8b8280f44ca830bf510fa3014d6943a382e41e7696d1e3ad862a3e6501e7b602` | `7036d3f0540ac4b2c6edf4febf0de9741d9ba64801d67bfc4082476e599fd28e` / `a9835cc1d8c407e25fd950049b5540e9a1040d70877834fdc94134622303881b` |
| 形态 | 未加壳；iced 线性扫描 invalid 0.00%，导出为干净 `jmp` thunk | Themida/WinLicense（`.themida`/`.boot`、空节名、IAT 剥离、导出指向密文） |
| 静态可读性 | 可反汇编（保护器运行时，非 Aspen 逻辑） | 不可直接反汇编（`.boot` invalid 12.25% / 2.44%） |
| 证据归属 | 逐件 | **一份证据覆盖两件** |

## 5. 共享载荷核对结果

| 核对项 | 结果 |
| --- | --- |
| 资源 blob 长度 / SHA-256 | 5,403,000 / `995244cac6ebc22763743c1165ccb2ac1818333617a631af99d9357968e0df5c` |
| 两件 blob 相同 | 是 |
| 成员 0/1 相同 | 是 / 是 |
| 解出 x86/x64 镜像相同 | 是 / 是 |
| ManifestResource 名相同 | 是（`98ebcfd4-dc7d-4846-82ae-a9d487201da8` / `1738d4c2-9a4d-45e5-800d-4ac9906cbbf2`） |
| `payload/` 落盘字节复核 | payload/WebExchangeClient.x86.dll 逐字节相同（与 extract.json 一致）；payload/WebExchangeClient.x64.dll 逐字节相同（与 extract.json 一致） |
| 逐件密文块 | 5,416 / 9,020 字节，**不同** |
| 逐件元数据表 | TypeDef 38 / 56，MethodDef 196 / 329，**不同** |

结论：外层共用同一保护器实例，各程序集真实 IL 独占。可复用 = 载荷哈希/节表/导入导出/形态判定；不可复用 = 密文块、可见 CIL、元数据表。

## 6. 覆盖表汇总

| 件 | coverage 行 | 已证明字节 | UNRESOLVED 字节 | UNRESOLVED 区间 | NOT_PRESENT 行 |
| --- | --- | --- | --- | --- | --- |
| ModelEquations.dll | 22 | 217,380 | 108,844 | R007 | 2 |
| WebExchangeClient.dll | 19 | 5,431,040 | 5,416 | R005, R015, R018 | 2 |
| WebSearchObjects.dll | 19 | 5,443,820 | 9,020 | R005, R015, R018 | 2 |

UNRESOLVED 区间数：**1 / 3 / 3**（ModelEquations：私有密文块；WEC/WSO：私有密文块 + 各自 x86/x64 Themida 代码区）。

## 6.1 口径与上游复算一致性

| 项 | 上游（agile-deepdive） | 本包复算 |
| --- | --- | --- |
| 可见 CIL 字节 | 8,643 / 1,903 / 2,438 | 一致（逐方法体字节 SHA-256 全部重算，0 处不符） |
| 密文块占 `.text` | 34.7% / 0.10% / 0.17% | 108,844 / 313,344 = 34.74%；5,416 / 5,423,616 = 0.10%；9,020 / 5,440,000 = 0.17% |
| 密文块 `+0x24` = MethodDef | 1,828 / 196 / 329 | 一致（构建期断言） |
| 载荷成员/镜像哈希 | 见 §4 报告 | 一致（`payload/` 落盘字节重算并断言） |
| `.boot` invalid 比例 | 12.25%（x64）/ 2.44%（x86） | 一致（disasm.json 引用，本包不改算） |
| 覆盖比例 | 仅给 34.7% / 0.1–0.2% 口径 | 改为按区间铺满外层文件（22/19/19 行，缝隙断言通过） |

本包新增（上游未给）：每件密文块 SHA-256、AssemblyRef 名称/版本复算（ME→HMManagedXLP 23.1.23.0；WEC→WebSearchObjects 15.0.0.0）、载荷按 头/代码/overlay 三段的区间账目、逐 MethodDef 体摘要。

## 7. 不可恢复边界

1. 私有密文容器无公开格式；`+0x24` = MethodDef 行数说明按元数据定制。
2. 密钥在原生运行时内（`_Initialize`/`_AtExit` 经 `GetProcAddress` 取址），解密与 JIT 在 `AgileDotNetRT` 内部；取密钥必须执行或动态调试样本（本任务禁止）。
3. WEC/WSO 的运行时本身被 Themida/WinLicense 保护，需先过 Themida 才谈 Agile 密文块。
4. 不存在可离线复现的公开工具链；密文块停在“已定位、已哈希、未解”。
5. 反例：ME 载荷能被 iced 100% 线性解码，但拿到的是保护器代码而非 Aspen 方程逻辑——“能反汇编”≠“能拿到实现”。

## 8. 禁止用法

- 不得把引导 CIL 当实现面，不得据此声明等价/部分等价重建。
- 不得把厂商证书当内容完整性证明（未验证证书链与签名有效性）。
- 不得把 WEC/WSO 共用载荷读成“同一实现”。

## 9. 复现与只读声明

```bash
PY="/c/Users/Administrator/AppData/Local/Programs/Python/Python312/python.exe"
cd "C:/Users/Administrator/Desktop/Aspen 逆向/work/20261209-dsh-0900/protected-evidence"
PYTHONIOENCODING=utf-8 "$PY" build_evidence.py
```

上游五个脚本与产物见 `work/20261209-dsh-0900/agile-deepdive/report.md` §10。
未运行/未加载/未调试样本；未联网；未上传；未改验收器、候选、回编产物与 2A 台账。
