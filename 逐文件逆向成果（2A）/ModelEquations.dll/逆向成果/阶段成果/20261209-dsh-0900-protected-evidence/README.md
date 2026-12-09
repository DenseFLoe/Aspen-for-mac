# ModelEquations.dll 结构证据包（Agile.NET 保护件，非通过声明）

2026-12-09 · `20261209-dsh-0900-protected-evidence` · 阶段成果，**不做通过声明、不含整件结论**。

## 1. 范围与身份

| 项 | 值 |
| --- | --- |
| 原件（本机只读） | `C:\Program Files\AspenTech\Aspen Plus V15.0\GUI\Xeq\ModelEquations.dll` |
| 安装路径 / 产品 | `[ProgramFiles64Folder]/AspenTech/Aspen Plus V15.0/GUI/Xeq/ModelEquations.dll` / Plus（本机归属：Aspen Plus） |
| 原件字节 / SHA-256 | 326,224 / `0a48d0cf1b6f7f6fb3b45c224a4860b035084b6321ace62e6fec1a4007808ae2`（本轮复算一致） |
| 程序集 | ModelEquations 7.0.2.0 |
| 2A 台账状态（只读引用，未改动） | 待静态验收 |
| 外层形态 | PE32 `0x14C`，CorFlags `0x00000009`，入口 `ff2500204000` → `mscoree.dll!_CorDllMain`；ModuleRef `AgileDotNetRT.dll, AgileDotNetRT64.dll, kernel32.dll`；ImplMap 6 条 |

## 2. 证据范围（能证明什么）

- PE/CLR 头、节表、入口跳板、ModuleRef/ImplMap、AssemblyRef：逐字段复算，字节可哈希。
- 元数据表：TypeDef 270 / MethodDef 1828 / Field 620 / Property 328 / Param 1066 / TypeRef 243 / AssemblyRef 10 / CustomAttribute 681 / ManifestResource 3。
- 依赖（AssemblyRef 复算）：netstandard 2.0.0.0, HMManagedXLP 23.1.23.0, Microsoft.CSharp 4.0.0.0, System.Text.Encoding.CodePages 8.0.0.0, System.Runtime.Extensions 4.0.0.0, System.Runtime 4.0.0.0, System.Collections 4.0.0.0, System.Threading 4.0.0.0, mscorlib 2.0.0.0, System 2.0.0.0。
- 每个 MethodDef 的可见 CIL 逐指令清单与分类（`method-census.csv`，1,828 行）：可见 CIL 字节合计 8,643，`body_concat_sha256 = 8a4f8ae41a9d9d1ebeefdf3c0a199980895e121ae54627b58f9f9d29a77dd1a7`。
- 内嵌载荷：blob/成员/镜像三层哈希、节表与熵、导出/导入、版本资源、证书表（`payload.csv`）。
- 覆盖表：`coverage.csv` 共 22 行，外层文件区间无缝隙铺满（326,224 字节）。

## 3. 方法分类（有体 ≠ 实现）

| 组 | 数量 | 含义 |
| --- | --- | --- |
| declared-stub | 1181 | 声明内（业务类型）桩体：语义与声明矛盾，不能当实现 |
| declared-assembly-logic | 3 | 声明内保护器装配代码：解串/建静态表，仍非业务实现 |
| declared-no-body | 180 | 声明内方法无体（运行时提供/委托） |
| protector-guide | 102 | 保护器引导体（Load/Initialize/oRM=/dau 等） |
| protector-no-body | 362 | 保护器类型无体方法（P/Invoke / Runtime） |
| 有体方法合计 | 1,286 | 其中承载业务实现的：**0** |

判据不是“体短”，而是“体内容与声明语义矛盾”（例：`Attachment` 的 5 个属性读写全为 `ldnull; ret`）。

## 4. 私有密文块（真实 IL 的落点，UNRESOLVED）

| 项 | 值 |
| --- | --- |
| 文件偏移 / RVA | 138,940 – 247,784 / `0x23CBC` |
| 长度 / 熵 | 108,844 / 6.5663 |
| SHA-256 | `a8b33ae3caac6c40dcdff8144f4522e5d27ad9737d0cb3db9b47e73f92b81486` |
| 16 字节魔数（三件相同） | `084465e18c82134c9c85b417da51ad25` |
| 逐件指纹 +0x10..0x1F | `01301297e3cbaf4cadf59cca56f9ed9f` |
| +0x24（= MethodDef 行数 1828） | `0x724` |
| +0x20 / +0x28 / +0x2C / +0x30 | `0x136BC` / `0x23F8` / 14 / `0xE9DBAED6` |

## 5. 覆盖与 UNRESOLVED

| 指标 | 值 |
| --- | --- |
| 外层已证明字节 | 217,380（66.64%） |
| 外层 UNRESOLVED 字节 | 108,844 |
| UNRESOLVED 区间（含 payload 代码区） | 1（R007） |
| NOT_PRESENT（语义面） | 2（R015, R016） |
| 语义层可证据化比例 | **0%** |

## 6. 不可恢复边界（否定式结论）

1. 可见 CIL 不是实现：全部有体方法为桩或保护器引导，任何按方法数推导的等价重建都不成立。
2. 私有密文块：头部 +0x24 等于 MethodDef 行数，是按元数据定制的私有布局，不是 gzip/deflate/PE/ZIP/7z；无公开格式可对照。
3. 无离线公开工具链：不存在公开的 6.6 系列密文块解密算法与密钥派生资料。
4. 密钥在原生运行时内：_Initialize/_AtExit 经 GetProcAddress 取址后调用，解密与 JIT 发生在 AgileDotNetRT 内部；取得密钥必须执行或动态调试样本（本任务禁止）。

## 7. 明令禁止的用法

- 不得把引导 CIL 当实现面：1,286 个可见体不是 1,286 个实现方法。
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
