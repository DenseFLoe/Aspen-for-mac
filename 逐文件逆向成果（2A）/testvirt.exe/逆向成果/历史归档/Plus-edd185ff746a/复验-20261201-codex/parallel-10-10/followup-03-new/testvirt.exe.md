# testvirt.exe 静态复验

产品为 Aspen Plus V15.0。安装路径为 `C:\Program Files\AspenTech\Aspen Plus V15.0\Engine\Xeq\testvirt.exe`，文件版本为 41.0 Build 605。原件共 38,440 字节，SHA-256 为 `9498bb01afcf9b812735573476cfe1882f5d21fb4cd6bdf28540c4719c91b14e`。

从 `source/testvirt.exe.s` 组装 AMD64 指令，从 `source/switch.json` 的分支目标恢复 `.rdata` 的分派表。固定地址 PE 布局与分离的非执行区内容均随件保存。构建脚本生成全部执行区字节。签名表保留安装件已有的证书内容。冷建使用 GNU Binutils for MinGW-w64 2.47.20260726 与 Python 3.12。

## 复现

在压缩包解出的空目录中，令 PowerShell 变量 `$binutils` 指向含 as、ld、objcopy 和 nm 的 x64 MinGW-w64 bin 目录，`$original` 指向相同指纹的安装原件。静态读回使用 pefile 2024.8.26 和 iced-x86 1.22.0。以下命令使用包内材料产生独立候选，读取两侧 PE 并写出独立检查结果。

```powershell
python -B build.py "source/testvirt.exe.s" --binutils $binutils --output "out/testvirt.exe"
python -B evidence/verify.py $original "out/testvirt.exe" evidence/ghidra-original evidence/ghidra-candidate source evidence out/verified.json
python -B evidence/negative.py . $original $binutils out/controls
```

两份 Ghidra 12.2 结果来自独立 headless 项目。复取时分别导入原件和冷建件，对每个项目运行包内 `evidence/ReadNative09.java`，脚本参数为输出目录。将产生的两个含 `listing.tsv` 的目录传给上述读回命令。各函数所有权、指令、引用和 PE 目录见 `evidence/`。历史 C 与 ASM 的固定 Git blob 和 SHA-256 见 `case.json`。失败记录和函数反汇编有独立摘录。

## 失败函数

历史 C 报告在 RVA `0x1000` 标为 `DECOMP-FAIL`。此次对照同一函数在 IDA 导出中的 1,366 个指令起点，并逐条与 Ghidra 识别的机器码及冷建件回读。Ghidra 将 9,449 个字节归入该函数，地址区间见 `paired.json`。共核对 111 个直接控制流操作与 217 个 RIP 相对数据引用。函数的边界比较、目标相对表和转移指令能从 `source/switch.json` 和逐条汇编定位。`evidence/failed-function.ghidra.c.txt` 保留辅助伪代码，具备编译入口的是整件 AMD64 汇编。

## 整件结果

冷建候选的 SHA-256 与原件吻合，全文件逐字节一致。已逐件对照 3,255 条指令、88 项导入、0 项导出、60 项异常展开记录和 1 项 PE 资源。Ghidra 两侧共识别 144 个函数，旧 IDA 导出列出的 189 个起点均对应新汇编中的指令。检查记录包括装载配置、节布局、重定位和各目录指纹。执行节虚拟长度为 16,268 字节，其中指令占 16,268 字节。

在隔离副本做了 2 个负例。分别修改失败函数首条指令的寄存器、其分派表中的一个目标，重新组装后验证每次差异均落在预期的文件区间，两侧读回均检出差异。详见 `evidence/controls.json`。

Windows 宿主加载与运行时行为留待重建对照阶段。

本轮源码包为 `testvirt.exe.20261201-static.zip`，共 195,413 字节，SHA-256 为 `1e84e9754fa4f296e8255108a3495c9b6172e2b215cec3b0a76c9db0fed229b8`。逐件状态为静态验收通过，历史修复记录见 Issue #226 和主干 `逆向成果/静态验收未通过/Plus/[ProgramFiles64Folder]/AspenTech/Aspen Plus V15.0/Engine/Xeq/testvirt.exe`。原报告的静态缺口已全部关闭。
