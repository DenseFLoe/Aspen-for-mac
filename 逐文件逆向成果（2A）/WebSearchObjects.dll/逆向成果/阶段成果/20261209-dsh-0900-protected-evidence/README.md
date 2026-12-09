# WebSearchObjects.dll 结构证据包（Agile.NET 保护件，非通过声明）

2026-12-09 · `20261209-dsh-0900-protected-evidence` · 阶段成果，**不做通过声明、不含整件结论**。

## 1. 范围与身份

| 项 | 值 |
| --- | --- |
| 原件（本机只读） | `C:\Program Files\AspenTech\AprSystem V15.0\GUI\Xeq\WebSearchObjects.dll` |
| 安装路径 / 产品 | `[ProgramFiles64Folder]/AspenTech/AprSystem V15.0/GUI/Xeq/WebSearchObjects.dll` / Plus（本机归属：Aspen Plus / Aspen Properties） |
| 原件字节 / SHA-256 | 5,452,840 / `f82fd74a20a1a33f021b9849796d31b2f0443f4f429aab6983a8859e94008f04`（本轮复算一致） |
| 程序集 | WebSearchObjects 15.0.0.0 |
| 2A 台账状态（只读引用，未改动） | 静态验收未通过 |
| 外层形态 | PE32 `0x14C`，CorFlags `0x00000009`，入口 `ff2500204000` → `mscoree.dll!_CorDllMain`；ModuleRef `AgileDotNetRT.dll, AgileDotNetRT64.dll, kernel32.dll`；ImplMap 6 条 |

## 2. 证据范围（能证明什么）

- PE/CLR 头、节表、入口跳板、ModuleRef/ImplMap、AssemblyRef：逐字段复算，字节可哈希。
- 元数据表：TypeDef 56 / MethodDef 329 / Field 178 / Property 64 / Param 65 / TypeRef 96 / AssemblyRef 3 / CustomAttribute 384 / ManifestResource 2。
- 依赖（AssemblyRef 复算）：mscorlib 4.0.0.0, System.Runtime.Serialization 4.0.0.0, System 4.0.0.0。
- 每个 MethodDef 的可见 CIL 逐指令清单与分类（`method-census.csv`，329 行）：可见 CIL 字节合计 2,438，`body_concat_sha256 = 2f6f81ea3e3e25e9720ab668abbd390163b1ad6de67bdd7cb701bd0e6e74385e`。
- 内嵌载荷：blob/成员/镜像三层哈希、节表与熵、导出/导入、版本资源、证书表（`payload.csv`）。
- 覆盖表：`coverage.csv` 共 19 行，外层文件区间无缝隙铺满（5,452,840 字节）。

## 3. 方法分类（有体 ≠ 实现）

| 组 | 数量 | 含义 |
| --- | --- | --- |
| declared-stub | 156 | 声明内（业务类型）桩体：语义与声明矛盾，不能当实现 |
| declared-assembly-logic | 1 | 声明内保护器装配代码：解串/建静态表，仍非业务实现 |
| declared-no-body | 8 | 声明内方法无体（运行时提供/委托） |
| protector-guide | 42 | 保护器引导体（Load/Initialize/oRM=/dau 等） |
| protector-no-body | 122 | 保护器类型无体方法（P/Invoke / Runtime） |
| 有体方法合计 | 199 | 其中承载业务实现的：**0** |

判据不是“体短”，而是“体内容与声明语义矛盾”（例：`Attachment` 的 5 个属性读写全为 `ldnull; ret`）。

## 4. 私有密文块（真实 IL 的落点，UNRESOLVED）

| 项 | 值 |
| --- | --- |
| 文件偏移 / RVA | 28,028 – 37,048 / `0x8B7C` |
| 长度 / 熵 | 9,020 / 4.1531 |
| SHA-256 | `fb11554bf6d084a1cda137f986fa66bbe83154ea9536e41d22e0251482ced4b2` |
| 16 字节魔数（三件相同） | `084465e18c82134c9c85b417da51ad25` |
| 逐件指纹 +0x10..0x1F | `01b889d4f484304fa294d1ea84ca2439` |
| +0x24（= MethodDef 行数 329） | `0x149` |
| +0x20 / +0x28 / +0x2C / +0x30 | `0xE7C` / `0xA5E` / 14 / `0x51186B8B` |

## 5. 覆盖与 UNRESOLVED

| 指标 | 值 |
| --- | --- |
| 外层已证明字节 | 5,443,820（99.83%） |
| 外层 UNRESOLVED 字节 | 9,020 |
| UNRESOLVED 区间（含 payload 代码区） | 3（R005, R015, R018） |
| NOT_PRESENT（语义面） | 2（R012, R013） |
| 语义层可证据化比例 | **0%** |

## 6. 不可恢复边界（否定式结论）

1. 可见 CIL 不是实现：全部有体方法为桩或保护器引导，任何按方法数推导的等价重建都不成立。
2. 私有密文块：头部 +0x24 等于 MethodDef 行数，是按元数据定制的私有布局，不是 gzip/deflate/PE/ZIP/7z；无公开格式可对照。
3. 运行时本身二次加壳：6.6.0.43 载荷为 Themida/WinLicense 形态（.themida/.boot、空节名、IAT 剥离、导出指向密文），即使有 Agile 脱壳器也需先过 Themida。
4. 无离线公开工具链：不存在公开的 6.6 系列密文块解密算法与密钥派生资料。
5. 密钥在原生运行时内：_Initialize/_AtExit 经 GetProcAddress 取址后调用，解密与 JIT 发生在 AgileDotNetRT 内部；取得密钥必须执行或动态调试样本（本任务禁止）。

## 7. 明令禁止的用法

- 不得把引导 CIL 当实现面：199 个可见体不是 199 个实现方法。
- 不得据本包声明 `managed-il` 等价重建、部分等价重建或“部分恢复”。
- 不得把内嵌载荷的厂商证书当作内容完整性证明（未验证证书链与签名有效性）。

## 8. 文件清单

| 文件 | 用途 |
| --- | --- |
| `manifest.json` | 逐件结构证据主表（PE/CLR/元数据/载荷/密文块/覆盖表） |
| `method-census.csv` | 逐 MethodDef：token/属主/名称/分类/体长/体 SHA-256/指令数 |
| `method-classes.csv` | 方法分类聚合（组/有体/数量/含义） |
| `coverage.csv` | 已证明区间与 UNRESOLVED 区间（含原因与证据指针） |
| `payload.csv` | 内嵌载荷哈希表（成员/镜像/版本/证书/共享标记） |
| `shared-payload.json` | 与 WebExchangeClient.dll 共用同一份载荷的证据（一份覆盖两件） |

## 9. 复现

```bash
cd "C:/Users/Administrator/Desktop/Aspen 逆向/work/20261209-dsh-0900/agile-deepdive"
PY="/c/Users/Administrator/AppData/Local/Programs/Python/Python312/python.exe"
PYTHONIOENCODING=utf-8 "$PY" extract.py --emit-payload
PYTHONIOENCODING=utf-8 "$PY" textmap.py && PYTHONIOENCODING=utf-8 "$PY" stubs.py
PYTHONIOENCODING=utf-8 "$PY" disasm.py && PYTHONIOENCODING=utf-8 "$PY" crosscheck.py
cd ../protected-evidence && PYTHONIOENCODING=utf-8 "$PY" build_evidence.py
```

## 10. 声明

- 只读原件与敏捷分析产物；未运行、未加载、未 JIT、未调试任何样本；未联网；未上传。
- 未改动验收器、候选、回编产物与 2A 台账；本包不写回任何验收状态。
- 结论上限：**保护形态与结构证据可复核，实现面不可恢复**。
