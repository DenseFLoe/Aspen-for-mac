# apcommands.dll 静态复验

Aspen Plus V15.0 引擎命令组件，文件版本 41.0.0.609（41.0 Build 609）。实装路径为 `C:\Program Files\AspenTech\Aspen Plus V15.0\Engine\Xeq\apcommands.dll`，共 116,264 字节。原件 SHA-256 为 `0c1ea40455f64d2f3199e825ecb37b3fbdffd6cb825af100f8946c60e1c46dc9`。主干历史目录为 `逆向成果/静态验收未通过/Plus/[ProgramFiles64Folder]/AspenTech/Aspen Plus V15.0/Engine/Xeq/apcommands.dll`，错误报告 Git blob 为 `28273bac0785b255c16065546c3ed025b8999db6`。历史验收 PR 为 [#359](https://github.com/DenseFLoe/Aspen-for-mac/pull/359)。两套 IDA 导出的原始文件指纹和七处修订保存在 historical-differences.json。

## 命令文本

由原版字符串起址、载入实参的指令、控制流和 IAT 目标识别全部七处。正式伪 C 第 726、730 行的 `PLTCON` 与 `Defn` 格式串经 RDX 传给 `rtoprintf`。第二处经 0x2288 跳到 0x2416，在 0x2420 调用。第 4464 行的 Examples 段属于 SYNCHRONIZE，整串起址 0xF500，段内偏移地址 0xF56D。第 4497、4528、4693、4724 行分别是 DISABLE STREAMS、ENABLE STREAMS、DISABLE HXFLUXS 和 ENABLE HXFLUXS。五处命令帮助均经 R9 传给 rtproc_c_method_t 构造函数。字符与终止零由 command-data.json 构建。history-corrected.c.txt 保留重新与原件核过的七处修订；旧 ASM 第 1101 行的修正前后注释也已记录。

## 静态数据、外部绑定与版本

0x101B 将 0x10E40 地址装入 RCX，该地址的 16 字节按两个小端 64 位字段存储，值为 8、2。0x1022 将 0x19C30 地址传入 R8。它在 .data 文件映射末端 0x19C00 与虚拟末端 0x1A2B0 之间，初值由装载器置零。0x1033 经 0xAD12 跳板调用 atdms.dll 的 DMS_CS2INT。0xC3F4 的条件分支指向 0xCD70，在那里经 IAT 0xD380 跳转到 _crt_at_quick_exit。旧伪 C 的 JUMPOUT 落在 0xC2C6 的 int3，前一条为调用。版本资源 RT_VERSION / 1 / 1033 的 816 字节由可编辑版本树生成，包含字符串、翻译表及固定版本字段。

## 历史汇编的覆盖缺口

旧 673 个函数入口与 11,333 个指令起点均已在新源码定位。旧指令覆盖 46,645 字节。展开区间中曾漏列的八个字节分别是 0xB563 的 int3、0xB692 至 0xB697 的 nop、栈恢复与 ret，以及 0xCF27 的 nop。

旧汇编漏列的 2,437 字节已按原件指令边界分成 259 段。旧 11,333 个起点覆盖 46,645 字节，补入的 2,140 个起点覆盖余下全部字节。2,023 字节为终止转移或连续 INT3 后的填充，另有 35 字节为四处止于 16 字节边界的多字节 NOP。8 个展开区漏字节中，0xB563 是调用后的 INT3，0xB692–0xB697 是 NOP、栈恢复和返回，0xCF27 是调用后的 NOP。其余两个可由条件分支落入的 INT3、两条软件中断共 4 字节，已与对齐填充分开记录。

剩余 354 字节是 18 个相邻指令段。0x1540 处读取缓冲指针并按索引有条件清零一个字节。0x9D60 和 0xAB30 两处比较写指针和末端，写入八字节并更新位置，另有分支转入同一已有例程。0xA0A0 处比较两个无符号值并选择对应指针。0xA360 处读取指针，再按空值决定返回或尾跳。0xA830 处根据两个指针之差计算八字节元素的容量，并比较请求量。0xC628 是返回零的短例程；0xC70C、0xC728、0xC7F0、0xC81C 和 0xC850 各段进行地址范围比较，结果用于返回、转移或进入中断。这些解释来自指令操作数和控制流，保留未具名函数的 RVA。另有 0xC5B8 的 5 字节本地跳板转入 0xC628，0xCD70 的 6 字节导入跳板绑定历史报告提及的 _crt_at_quick_exit。coverage.json 给出每段半开 RVA、原字节、候选源码行、展开区、入边和判类依据。

## 验收与复现

可编辑 AMD64 汇编生成 .text 的全部 49,082 字节。静态解码得到 13,473 条指令（含填充和陷阱），核对 1,332 个直接控制转移和 2,672 个 RIP 相对操作数。独立两次 Ghidra 12.2 分析得到一致的指令、函数、引用与布局清单，覆盖 433 个函数及 10,881 个指令起点。PE 的五个导出、403 个导入、202 个展开区间、重定位、资源和签名表随整件复核。五次定向修改分别改变命令文本、描述符首字段、零填充范围、版本和跳板绑定，字段级复核均检出。

源码包需要 Python、GNU Binutils x64。读回工具使用 pefile 2024.8.26 和 iced-x86 1.22.0。在空目录解开源码包后，可以使用以下命令。输出使用新目录，orig 指向本机已核对的安装文件。

~~~powershell
python -B build.py --binutils C:/toolchain/bin --output ../out/apcommands.dll
python -B read_pe.py $orig ../out/apcommands.dll ../out/pe.json
python -B read_commands.py ../out/apcommands.dll ../out/commands.json
python -B controls.py $orig C:/toolchain/bin ../out/controls.json
~~~

本次结论为整件静态验收通过，命令执行、宿主交互和 I/O 的实机对照留待 Windows 重建阶段。
