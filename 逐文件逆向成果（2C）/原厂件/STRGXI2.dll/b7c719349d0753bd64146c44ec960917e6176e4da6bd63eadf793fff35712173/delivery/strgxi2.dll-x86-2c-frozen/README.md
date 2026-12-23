# STRGXI2.dll x86 2C 冻结汇编级源码包

## 1. 原件身份与范围

- 名称：`STRGXI2.dll`；旧版 x86，文件版本/产品版本 `2018.11.1.508`；产品归属 AspenTech Shared（归档只读来源 `.local\slm-unlicense-20261201\orig-backup\STRGXI2.x86.orig.dll`）。
- SHA-256：`b7c719349d0753bd64146c44ec960917e6176e4da6bd63eadf793fff35712173`；大小：**3,664,760 字节**。
- 格式：原生 PE32/I386 DLL，ImageBase `0x10000000`，入口 RVA `0x27FF73`；6 个原始节（`.text`、`.orpc`、`.rdata`、`.data`、`.rsrc`、`.reloc`），原厂 `SpecialBuild=Based on Sentinel RMS 8.6`，带原厂 Authenticode 签名。
- 本包是正常第二阶段所需的**汇编级源码包**：代码用真实 x86 指令文本表示，数据/未知字节用汇编 `db` 指令无损保留，PE 头与签名作为 Windows 专用例外材料原样保留。仅做静态重组，不加载、不执行 DLL，也不含解密/绕过/补丁逻辑。

## 2. 包内布局与材料分类

| 路径 | 类别 | 说明 |
| --- | --- | --- |
| `src/strgxi2.text.asm` | 汇编源码 | `.text` 的真实 x86 指令文本：每行是反汇编器/人工语法规范化后的 Intel/MASM 风格助记符与操作数，由包内 Keystone 重新汇编到原虚拟地址；`@ENC` 只约束编码形式，`db` 仅用于数据、空隙、原始前缀或极少数汇编器/解码器例外 |
| `src/strgxi2.orpc.asm` | 汇编源码 | 第二个可执行节 `.orpc` 的完整逻辑代码（RVA `0x2C2000..0x2C217E`）同样用真实指令文本表示；节内 130 字节零对齐尾用 `db` |
| `src/sections/rdata.inc` | 汇编数据 | `.rdata` 只读数据、字符串、RTTI、导入/调试元数据等，原始字节以 `db 0xXX` 指令无损保存 |
| `src/sections/data.inc` | 汇编数据 | `.data` 文件内初始化数据，`db` 无损保存；原节虚拟大小大于原始大小的内存零尾不在文件中，由原 PE 节头描述 |
| `src/sections/rsrc.inc` | 汇编数据（资源容器） | `.rsrc` 原始资源目录/叶字节，以 `db` 无损保存；构建直接使用它 |
| `src/sections/reloc.inc` | 汇编数据（Windows 加载器元数据） | `.reloc` 基址重定位目录原始字节，`db` 无损保存 |
| `resources/extracted/`、`resources/index.json`、`resources/README.md` | 独立资源（参考副本/例外材料） | 从原厂 PE 资源树无损提取的 6 个叶子：REGISTRY 脚本、RT_ICON、RT_MESSAGETABLE、RT_GROUP_ICON、RT_VERSION、RT_MANIFEST。它们是参考材料，不是构建隐藏依赖；构建使用 `rsrc.inc` |
| `windows/pe_headers.bin` | Windows 专用材料 | 原文件偏移 `0x0..0x400` 的 DOS stub、Rich header、COFF/PE/可选头、数据目录、节表与头对齐字节；PE 加载结构不是可执行逻辑，原样保存 |
| `windows/authenticode-win-certificate.bin` | Windows 数字签名材料 | 文件偏移 `0x37D000..0x37EB78`（7,032 B）的原厂 `WIN_CERTIFICATE`/PKCS#7 签名，原样保留以取得整件逐字节一致；不属于可执行代码 |
| `windows/layout.json`、`windows/README.md` | 结构说明与分类依据 | 原件身份、节 RVA/虚拟大小/原始偏移/大小/原始哈希、源码映射及例外材料说明 |
| `build.py`、`encoding_rules.py`、`requirements.txt`、`vendor/keystone/` | 构建器、编码规则与冻结依赖 | Python 3.12 标准库 + 包内冻结 Keystone 0.9.2 Python 绑定和原生 `keystone.dll`；不访问网络、原件、安装目录或历史分析目录；只写 `--out` |

### 2.1 `.text` 实际指令与数据/例外明细

`.text` 原始文件长度 `2,884,608` 字节。IDA Professional 9.5 分类的 925,257 个代码项覆盖 2,824,257 字节；6,726 个数据项覆盖 60,333 字节；6 个未定义对齐空隙共 18 字节。生成器按 Iced-x86 1.21.0 的实际解码边界处理：45 个 IDA 代码项包含多于一条真实指令（例如 `FWAIT`+x87 组合），均拆成连续的真实指令行；2 个无效项按原始字节保留。有效的 **925,423 个源指令项**（含 2 个最终按原始字节兜底的指令项）统计如下：

| 形成方式 | 数量 | 说明 |
| --- | ---: | --- |
| 普通助记符直接精确汇编码 | 856,027 | Keystone 输出与原指令字节完全相同 |
| 语法规范化后精确编码 | 1,342 | 移除 Iced 对 x87 隐式 `st`/`st(0)` 的显式拼写（如 `fld st,qword ptr [x]` → `fld qword ptr [x]`、`fstp st(0),st` → `fstp st(0)`、`fcom st,st(2)` → `fcom st(2)`），以及 `ret far imm16` → `retf imm16`；实际指令语义不变 |
| `@ENC swap_rr` | 67,765 | 汇编器把可交换方向的整数 r/m,reg 形式规范成另一方向；按原 r/m-first 操作码/ModRM 字段恢复 |
| `@ENC jcc_near` / `jmp_near` | 87 / 59 | 原编码采用 near 条件跳转或 near JMP，而汇编器因位移较小自动缩成 short；恢复原 near rel32 形式且目标不变 |
| `@ENC imm_acc` / `imm_rm_long` | 53 / 14 | 汇编器把可符号扩展的立即数缩成 `83 /ext ib`；按原宽形式恢复为累加器专用 `imm16/32` 或 `81 /ext iw/id`，立即数值不变 |
| `@ENC zero_disp8` / `zero_disp32` | 25 / 9 | 原编译器/对齐代码显式编码零位移（常见于 `lea reg,[same_reg]` 及 `[esp+...]` 指令）；恢复显式零 `disp8` 或 `disp32`，有效地址不变 |
| `@ENC strip_66` | 15 | Keystone 给 `push/pop es/ss` 加了多余 `66`；恢复原单字节段寄存器压栈/弹栈编码 |
| `@ENC push_imm32` | 13 | 原指令用 `68 imm32` 压入 32 位立即数，汇编器用 `6A ib` 缩短（且对无符号字面量处理不同）；按源操作数写出原 `68` 宽形式 |
| `@ENC swap_f3_66` | 5 | `rep movsw/stosw` 的原前缀顺序为 `66 F3`，汇编器输出 `F3 66`；交换为原顺序 |
| 原始前缀字节行 + 真实指令 | 7 条指令 | 原编码带冗余/段覆盖前缀（如 `F3 00 00`、`26 E9 ...`、`36 8B ...`），汇编器不保留该前缀；前缀作为独立 `db` 字节行，下一条仍是真实助记符指令，拼接恢复原字节 |
| 极少数原始字节兜底 `@RAW_CODE` | **4 条 / 16 字节** | 见下；占代码原始字节约 0.00057%，不是整块 `db` 替代 |

`@ENC` 是**编码形式**标注，不是把原指令字节存入构建表：`encoding_rules.py` 只从汇编器生成的标准编码推导原编码形式（交换 ModRM、扩展立即数宽度、插入零位移、拉长 near 分支等），生成器已验证每个标注应用后等于原指令字节。真实普通/替代语法指令合计 **857,369** 条，另有带标注真实指令 68,045 条及 7 条带原始前缀的真实指令，共 **925,421 条指令由真实汇编后端产出**。

四条字节兜底均明确标注：

1. RVA `0x5E6E`，7 字节 `EA 00 00 00 0F B7 85`：远跳转 `jmp far 0F000000h,85B7h`；Keystone 0.9.2 报 `KS_ERR_ASM_INVALIDOPERAND`，保留原始字节并注明指令意图，不改变编码语义。
2. RVA `0xB2D0E`、`0x2549A9`，各 4 字节 `0F 3F 07 0B`：IDA 标为代码项，但 Iced-x86 1.21.0 解码为 `(bad)`，Keystone 对该文本不返回编码；按未知/无效原始字节 `db` 保留，不臆造指令含义。
3. RVA `0x28E65A`，1 字节 `D7`：`xlat [ebx]`；汇编器不接受 Iced 给出的显式 `[ebx]` 形式，按原单字节指令保留并标注。

除上述 16 字节外，`.text` 其余非代码字节共 60,351 字节（2.1%）是 IDA 分类的数据项/对齐空隙：全部作为 `db` 十六进制字节指令无损保留，用途未明，不编造语义。`.orpc` 的 382 逻辑字节全部由真实指令文本产出，无字节兜底；其后的 130 字节原始零填充以 `db` 保留。

## 3. 构建环境、依赖版本与复现命令

- CPython **3.12.10**，`py -3 -B -X utf8`；构建仅用标准库。反汇编/生成阶段的 Iced-x86 1.21.0、pefile 2024.8.26、IDA Professional 9.5 不参与最终构建。
- **Keystone 0.9.2** 为真实 x86-32 汇编后端：Python 绑定与原生 DLL 已冻结在 `vendor/keystone/`；`keystone.py`/`__init__.py` 报告版本 `0.9.2`，包内 DLL 的本地 `ks_version()` 返回 `(0, 9, 9)`（项目随件后端自身版本串，二者均记录于构建输出）；`keystone.dll` 5,410,816 B，SHA-256 `3AC03927981FCA588C95B2CD1F2F1D64DC33DBD55B362FC7742163647746C3E8`（与项目 `tools/reverse_acceptance/vendor/keystone/keystone.dll` 同指纹）。构建脚本从包内路径加载并核对其位于包内 `vendor/`，不调用 `pip`、网络或原件。

在解压后的包根目录执行：

```powershell
py -3 -B -X utf8 build.py --out rebuilt\STRGXI2.dll
```

`--out` 必须在冻结交付目录之外。`build.py`：

1. 读取 `windows/layout.json`、`windows/pe_headers.bin`、`src/strgxi2.text.asm`、`src/strgxi2.orpc.asm`、四个 `src/sections/*.inc` 与尾部署名文件；只读包内路径。
2. 逐行用包内 Keystone `KS_ARCH_X86 / KS_MODE_32` 将真实指令文本汇编到 `ImageBase + RVA`；对带 `@ENC` 的行应用对应编码形式变换，并校验每条源指令的期望字节长度/RVA 连续性；`db` 数据行直接解码为字节。
3. 核对 `.text` 汇编结果为原节 2,884,608 原始字节、`.orpc` 为 512 原始字节、其余数据包含各自节原始大小；按原 PE 头/节表原始布局、证书表原始偏移写回完整 3,664,760 字节。
4. 输出大小与 SHA-256，不匹配即失败退出。预期输出：

```text
size   = 3664760
SHA256 = b7c719349d0753bd64146c44ec960917e6176e4da6bd63eadf793fff35712173
```

构建器的正常 stdout 是最后一行 JSON；stderr 可能出现 Keystone 对两条正常接受的 `xlat [ebx]` 指令的提示 `warning: memory operand is only for determining the size, (R|E)BX will be used for the location`。该 x86 指令本义使用 EBX，Keystone 仍编码为 `D7` 且逐字节校验通过，因此警告非错误、退出码仍为 0；原始字节兜底的另一处 `xlat [ebx]` 不送入汇编器，不产生警告。

## 4. 静态验收口径

- 包内全部材料受冻结 ZIP SHA-256 绑定；在交付目录外的新空目录仅解包后构建，回编件也放交付目录外。
- 使用项目固定整文件验收器 `py -3 -B -X utf8 tools/reverse_acceptance/verify.py <原件> <回编件> --log <新日志>`，验收器 2.0.1-byte 不忽略任何字段；目标为 `identical`、`different_bytes=0`、退出码 0。
- 本包未修改验收器，未修改原件/备份，不把阶段报告当验收回执；主控负责形式验收与正式回写。
