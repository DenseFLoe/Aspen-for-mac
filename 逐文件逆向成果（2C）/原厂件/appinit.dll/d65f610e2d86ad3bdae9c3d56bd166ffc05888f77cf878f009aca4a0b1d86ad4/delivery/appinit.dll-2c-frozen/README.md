# appinit.dll x64 2C 冻结汇编级源码包

## 1. 原件身份

- 原件：`C:\Program Files\Common Files\AspenTech Shared\appinit.dll`（AspenTech `appinit` / `appdatainit`）。
- 大小：**5,414,440 字节**；格式：AMD64 PE32+；ImageBase `0x180000000`；入口 RVA `0x312110`。
- 完整 SHA-256：`d65f610e2d86ad3bdae9c3d56bd166ffc05888f77cf878f009aca4a0b1d86ad4`。
- 版本资源：FileVersion/ProductVersion `2025.15.0.804`；原厂 Authenticode 状态 Valid（Aspentech Corporation / DigiCert）。
- 本包为该完整原厂件的静态汇编级重建；不执行、不加载该 DLL。原厂签名作为 Windows 专用材料原样随包保留。

## 2. 包内布局与材料分类

| 路径 | 类别 | 说明 |
| --- | --- | --- |
| `src/appinit.text.asm` | 汇编源码 | `.text` 的真实 x86-64 助记符/操作数、标号、外部符号、逐指令 provenance 注释及必要的 MASM 编码修正标注。共 886,542 条真实指令行；绝大多数为直接可读指令。 |
| `src/sections/orpc.inc` | 汇编数据 | `.orpc` 原始 512 字节，`db` 无损保留；未知用途未编造。 |
| `src/sections/rdata.inc` | 汇编数据 | `.rdata` 初始化只读数据 1,470,464 字节（字符串、常量、RTTI、导入/IAT、展开/调试/Guard 元数据等），`db` 无损保留。 |
| `src/sections/data.inc` | 汇编数据 | `.data` 文件内初始化数据 246,272 字节，`db`；未初始化虚拟尾部由原 PE 节头定义，不在文件。 |
| `src/sections/pdata.inc` | 汇编数据（Windows 运行时元数据） | `.pdata` 原始 144,896 字节 RUNTIME_FUNCTION 记录，`db` 无损保留。 |
| `src/sections/upper_rdata.inc` | 汇编数据 | 原节名 `_RDATA` 的 512 字节，`db` 无损保留。 |
| `src/sections/rsrc.inc` | 汇编数据（资源容器） | `.rsrc` 原始 5,120 字节，`db`；资源叶子的独立参考副本另见 `resources/extracted/`。 |
| `src/sections/reloc.inc` | 汇编数据（Windows 加载器元数据） | `.reloc` 原始 29,184 字节基址重定位记录，`db` 无损保留。 |
| `resources/extracted/`、`resources/README.md` | 独立资源（参考） | 从原 PE 资源树无损提取的 6 个叶子（REGISTRY×2、TYPELIB、RT_STRING、RT_VERSION、RT_MANIFEST）及位置/大小/SHA-256。构建实际读取 `rsrc.inc`，不依赖这些副本。 |
| `windows/pe_headers.bin` | Windows 专用材料 | 文件偏移 `0x0..0x400` 的 DOS/Rich 区、PE/COFF/可选头、节表和数据目录，原样 1,024 字节。 |
| `windows/authenticode-win-certificate.bin` | 数字签名（Windows 专用材料） | 原文件偏移 `0x527600..0x529e28` 的 10,280 字节 WIN_CERTIFICATE/PKCS#7 原厂签名；不属于程序逻辑，逐字节原样保留。 |
| `windows/layout.json` | 结构元数据 | 文件大小、ImageBase、节 RVA/VirtualSize/原始偏移/长度/原始 SHA-256、材料映射。 |
| `build.py`、`requirements.txt` | 构建脚本/依赖 | Python 3.12 标准库 + 本机 `ml64.exe`；无网络、无第三方 Python 包、绝不读取安装原件或包外分析文件。 |

分类依据：可执行 x86-64 指令归汇编源码；其他节区/资源的数据、常量、表及未知字节均以 MASM `db` 指令保留在 `src/`（默认汇编源码，未臆造语义）。只有原始 PE 加载器头/目录与 Authenticode 证书属于平台/签名专用材料例外；资源叶子是供查阅的独立资源副本，不参与构建。

## 3. `.text` 实际指令、内联数据与 MASM 编码约束

- `.text` 原始大小 **3,506,176** 字节，覆盖 RVA `0x1000..0x358fff`（其中 `VirtualSize=0x357ed8`；尾部对齐字节也显式无损保留）。按 IDA Professional 9.5 的条目分类，共 890,161 个 code 条目，其中写成真实助记符/操作数或真实助记符前有显式 REX 前缀行的：
  - 884,572 条普通真实指令；
  - 1,970 条在真实指令前用独立 `db` 保留原厂冗余 REX 前缀（如 `40 53`→`db 040h` + `push rbx`、`48 ff e0`→`db 048h` + `jmp rax`；其余字节仍由 `ml64` 真正汇编）。
- 真实指令文本合计 **886,542** 条；不以整块 `db` 或 `.incbin` 替代执行代码。
- **显式数据字节**（仅用于非指令数据、填充或非规范编码保留）：3,619 个逐指令/填充例外，共 19,858 字节；另 IDA 明确标为内联数据/填充的 11,128 个 `db` 行组（81,299 字节，每行最多 16 字节输出）。两部分累计 14,747 个 `db` 单元、101,157 字节，仅占 `.text` 2.885%。
- 内联数据包括跳转/查找表、分派索引、填充 NOP/`INT3`、对齐字节及用途未知字节；均原位、按原大小/顺序保留，不假定其高层含义。IDA 判为数据的字节位于 `db 0XXh,...` 并附 `; DATA RVA ...` 注释。
- 非规范编码例外逐类列明（每条例外在汇编注释写明原始字节及可读指令）：
  - `raw_nop`：3,331 条多字节填充 NOP（18,870 字节），`ml64` 会重新规范化多字节 NOP 编码，故 `db` 原样保留；
  - `rex_prefix_plus_instr` 的冗余 REX 单字节已单列为 `db` 前缀，不替代后面的真实指令；
  - `raw_rep_ret`：117 条原厂 `F3 C3`（`rep ret`，234 字节）；`ml64` 报 A2068 不接受 `ret` 前缀，故保留原两字节；
  - `raw_ret_imm`：21 条 `C2 imm16`（63 字节），含 `ret 0`；`ml64` 会把 `ret 0` 规范化成 `C3`；
  - `raw_imm16`：71 条 16 位 group-1 立即数编码（387 字节）；原厂对部分本可用 imm8 的值仍编码 imm16，`ml64` 会选择更短的符号扩展 imm8 形式，故保留原 imm16 编码；
  - `raw_abs_disp32`：1 条原厂绝对 SIB disp32 访存（8 字节；RVA `0x3ECFB`，`mov dword ptr [4],r12d`），`ml64` 对符号会改成 RIP-relative，故原样 `db`；
  - `raw_encoding_exception`：78 条（296 字节）：62 条 16 位累加器立即数原编码（`cmp/sub/add/or/and ax,imm` 的 `3D/2D/05/0D/25` 形式，`ml64` 改用等长 group-83 imm8 形式）与 16 条 `66 F3/F2` 顺序的原 `rep stosw`/`repne scasw`（`ml64` 交换前缀顺序）。这些 78 条在源码中以 `db` 保留原字节，并在同行注释写出原始可读指令。

### 3.1 构建期符号（不是运行时导入）

- `EXTERN mem_rva_XXXXXXXX:QWORD`：8,953 个不同 RIP 相对目标 RVA，共 29,553 处指令；`ml64` 发出 REL32 系列 relocation，`build.py` 按字段位置及末尾立即数字节数解析回原位移。
- `EXTERN imm64_XXXXXXXXXXXXXXXX:QWORD`：177 个不同值、515 条 `mov r64,imm64`；源码用 `OFFSET` 强制 B8+rd imm64/ADDR64，避免 `ml64` 改用较短形式。
- `EXTERN disp_XXXXXXXX:QWORD`：13 个不同强制 32 位位移值、95 条 `lea/mov ...,[rdx+small]`；原厂 encoder 使用 disp32，而 `ml64` 会缩短成 disp8，故以外部符号强制并由 `build.py` 写入原始 disp32。

### 3.2 `@ENCODE` 等长编码修正标注

- `@ENCODE swap_rr`：236 条 `test reg,reg`。MASM 将两个寄存器字段规范化为相反方向；`build.py` 对 `ml64` 输出恢复原 opcode（TEST `84/85` 不改）、交换 ModRM.reg/rm 及 REX.R/B，源码仍是真实 `test` 指令。
- `@ENCODE set_rex_w`：51 条间接 `jmp r8..r11`/`jmp qword ptr [r10+...]`；原编码 REX=`49h`（W+B），`ml64` 丢掉冗余 W 位只留 `41h`；`build.py` 仅置回既有 REX 的 W 位。
- 两种标注共 287 条，逐条位于对应指令行尾，并在 `build.py` 中仅做声明的字段级编码修正；不含任何整指令原字节表。

## 4. 构建环境与复现

- Python：`3.12.10`，只用标准库（无 pip 第三方依赖）。
- 汇编器：Microsoft (R) Macro Assembler (x64) `ml64.exe` Version **14.40.33812.0**（Visual Studio 2022 Build Tools 17.10.4）。
- `requirements.txt` 仅说明依赖；不需要安装任何包。若 `ml64` 不在 PATH，设置 `ML64` 环境变量为 `ml64.exe` 绝对路径。

在 **解包后的包根目录**执行（输出到包外）：

```powershell
py -3 -B -X utf8 build.py --out ..\rebuilt\appinit.dll
```

构建步骤：

1. 只从本包读取 `windows/layout.json` 与冻结的 `src/appinit.text.asm`，以 `/nologo /c` 调用 `ml64` 生成 COFF `.obj` 到输出旁 `.work` 目录；
2. 解析 COFF 的 `.text$mn` 与重定位，仅解析 `mem_rva_/imm64_/disp_` 外部符号；应用 `@ENCODE` 字段级修正；
3. 用同一 stdlib `db` 解析器读取其余 7 个冻结 `src/sections/*.inc`；
4. 按 `windows/layout.json` 放回冻结的 PE 头/签名原始材料；
5. 校验回编件长度 5,414,440 与完整 SHA-256 等于 `d65f610e2d86ad3bdae9c3d56bd166ffc05888f77cf878f009aca4a0b1d86ad4`，通过才写出输出并打印一行 JSON。

预期：`size=5414440`，`sha256=d65f610e2d86ad3bdae9c3d56bd166ffc05888f77cf878f009aca4a0b1d86ad4`，`matches_expected=true`。本包不联网、不执行重建 DLL、不读取安装路径或任何包外分析产物；仅需包内文件、Python 标准库与 `ml64`。

## 5. 归档说明

本 README 是冻结包的一部分；ZIP 与目录指纹、独立空目录回编日志、固定 `verify.py` 回执见项目报告目录的《第二阶段冻结交付与验收报告.md》及证据 JSON。汇编注解重建的是机器指令级/数据级实际内容；不宣称恢复了厂商的高层 C++ 源码、符号名或语义注释。
