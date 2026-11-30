# WpfPLDataNIST.dll 独立静态复核

**独立裁决为通过，适用于冻结 v2 的可编辑 CIL、必要资源以及它们重建的静态实现。** 我是制作完成后指派的独立复核员。实际加载、签名策略、宿主界面、COM 调用及业务数值仍待 Windows 对照。总控负责主干归档。

| 实物 | 复核结果 |
| --- | --- |
| 原件 | Aspen Plus，`C:\Program Files\AspenTech\AprSystem V15.0\GUI\Xeq\WpfPlotWizards\WpfPLDataNIST.dll`，文件版本 41.0.0.614，140,328 B，SHA-256 `62ca577d31db4bbd418e6e5aa93625a18f6bf1c1122b167b91571a760cb57f84` |
| 冻结 v2 | `maker/WpfPLDataNIST.dll.editable-il.v2.zip`，197,810 B，44 个成员，SHA-256 `3064e16b81fa288cd6dd2a686b5de8eb9c642f10b88a562c9dc194420d177ad3`。43 项指纹逐项验证，清单自身 SHA-256 `473cba42dea48226a777db8d0dc1659cbd23e2a3be1b4164ec22848d0e58290b` |
| 新编译件 | `v2-build/WpfPLDataNIST.dll`，130,560 B，SHA-256 `121a6247bf009ed84558942a83be5c443989fca5d2da69712a396fafb3817742` |
| 固定标准 | 主干 `52f954d8fbc1af1b02d6262123915f3b37201b92`，规则 git blob `c96bbb63b42f9233b9915e473086b3e36d1fc49f`，对应对象在逐件总表中为「待静态验收」 |

## 输入与实测

复核预期预先写在 `PLAN.md`。分别从 v1 和 v2 重新计算每个成员的 SHA-256，并检验清单、路径唯一性和成员集合。两个版本共有 42 项逐字节相同的成员，改动限同名说明的一行及对应清单。新文案明确历史计数为 1,576 个四字节字段，写入宽度 6,304 B，原值与写入值实际相异的字节数未知。历史回放不参与本次裁决。测量及单行差异见 `intake-v1.json`、`intake-v2.json`、`v2-delta.json`。

阅读 `build.py`、`complete_assembly.py` 和比较入口后，从 v1 在两个空目录独立编译，再从 v2 单独解包并在第三个空目录实编。三个最终文件的 SHA-256 完全一致。原始 ILAsm 产物的三个哈希及每条命令记录在 `a/build.json`、`b/build.json`、`v2-build/build.json`。生产入口调用冻结工具链编译 IL、16 份嵌入资源和 Win32 .res，完成程序只读新生成的 ILAsm 产物和 IL 源码。原件路径只用于检查。历史签名、调试、PE 表、原版令牌和方法体均未作为构建输入。

## 方法、结构与资源

- 195 个方法定义、132 个带体方法、63 个原有无体声明，经对象专项对照，方法声明与带体实现全部相等。31,543 B CIL、方法头、局部变量、分支、外部符号、两条异常子句均纳入，比较时按语义在内存中归一 1,638 个不同的令牌位置。20 个非空表、1,310 行元数据逐表等价，含 8 条 AssemblyRef、231 条 MemberRef、82 项 MethodImpl。包内两次专项的复核报告为 `a-compare.json`、`b-compare.json`。
- 单独运行 ILSpy 9.1 的 IL 导出入口交叉检查原件与候选。两个文本各 15,584 行，含 10,752 条 CIL 指令。仅投影方法 RVA 注释和同一所属对象内相邻自定义属性的顺序后，全文逐字符相同，投影 SHA-256 `4889d14ff9a7f1aaff9c14ba83b7d33ca8ca27d157d543618497545b9913003c`。导出文本、可复现命令及核对条件见 `ilspy-original.stdout`、`ilspy-final.stdout`、`independent-ilspy.json` 和 `check_followup.py`。
- 采用独立的 pefile 及本次编写的小索引 ECMA-335 读取器按表列重新取值。raw 产物缺少 21 个 COM 槽的正确 flags，其上均有 ILAsm 附加的 abstract、virtual 位。完成时从 0x1c46 还原为声明的 0x1806。每个槽的属主、签名、无体状态和 impl flags 均与原件相符。IHPlotVal.set_XData 和 set_YData 的序号 4 参数在保留编组及参数 flags 时还原空名。最后一项 IHWizardPlot.set_ErrorStatus 仍有两个签名参数，但原件只有第一个参数的 Param 行。本次按表检查 raw 产物中的 1,257 处有效直接或编码索引，确认无存活表行引用合成的第 152 行。移除 6 B、将后续各行前移、剩余 Param 行 151。紧接的各表行与 raw 的列值逐项相同。候选中再验 1,257 项引用，均在合法范围内。脚本同时核了每一个原件/候选 COM 槽和上述访问器，结果保存在 `independent-structure.json`。
- 核对 raw 与完成产物同样长度的全部字节，1,899 处字节变化全部位于预期字段和表移动范围内。COFF 从 0x2102 恢复 0x2022。DLL characteristics 原始 ILAsm 已是 0x8560，完成后相同。构建时间戳、MVID 的调整限于其各自字段。两级产物的 CIL 完整，托管和 Win32 资源载荷逐项均相等。16 个嵌入项还与包内资源文件逐字节指纹一致，15 个 ICO、1 个 TXT。两者的托管资源区相差 96 B 零填充。Win32 唯一叶为 RT_VERSION/1/0，926 B、code page 0，SHA-256 `231ab729c33c90c0f7ba5e6a33cd99157c9c09ee52c111e49bc80b2cea9e3670`。见 `raw-compare.json`、`independent-structure.json` 和 `a-compare_image.json`。
- 检查 PE32/I386、CLR ILOnly、入口约定、对齐、节映射、基址、子系统、可加载属性和堆栈声明，stub 与 IAT 的 `mscoree.dll!_CorDllMain` 及对应 HIGHLOW 重定位一致。重建件无 Authenticode，原件证书目录 10,280 B。链接器版本、PE checksum、调试信息、布局、构建时间和 MVID 属有记录的产物差异。静态裁决不包含原始签名有效性复现和 Windows 加载策略。
- 1,097 个外部成员指令引用及 82 个外部显式接口映射经双方符号对照相符。原件和候选的 ThemeInfo 和 RibbonPlotWizardMgr 注册属性相同。四个 ShowInputDialog 方法均为 ret；0 项本地 Event、0 项相关 connector/Binding 类型，托管资源中没有 XAML/BAML。界面检查仅覆盖本 DLL 的注册、钩子、字面量与资源。证据在 `a-bindings.json` 及独立 ILSpy 的两份完整输出。

## 对照用例与工具边界

| 控制变量 | 预期 | 实测 |
| --- | --- | --- |
| 只改 AssemblyRef 第 2 行主版本 | 成功识别引用身份变化 | 退出 1，结构化结果指出 PresentationFramework 4 改为 5 |
| 只改 TypeRef 第 16 行 ResolutionScope | 识别该类型及下游绑定差异 | 退出 1，stderr 指向第 16 行和 MemberRef 第 14 行。该分支未生成 JSON |
| 只改 MemberRef 第 14 行签名 | 识别被改目标的方法签名 | 退出 1，stderr 指向 ThemeInfoAttribute 构造函数的空参签名。该分支未生成 JSON |
| 重放旧专项 Issue 草案 | 旧版本遇缺 MethodSpec、单项修复版遇缺 EventMap 各自失败 | 旧脚本、解析器的完整指纹均核回草案原值，分别复现 KeyError 43 和 18。冻结对象版在相同输入产出完整比较 |
| 通用入口复验 v2 | 记录其原始投影及实际范围 | 验收器 1.9 退出 2，status 为 inconclusive。包含 73 条方法原始投影差异、1 条元数据摘要差异、1 条整区资源差异。本次人工裁决同时依据完整符号化逐表/逐方法比较、独立 ILSpy 和 PE/CLR 结构复读 |

每个反例都从复核区候选的独立副本改变一个表字段，详见 `review-controls.json` 和 `control-*.command.json`。共享工具草案复核见 `issue-reproduction.json`。通用与对象专项的完整原始报告在 `v2-shared-item.stdout`、`a-compare.json`。共享工具及其规则保持原状。

## 复现与后续

在本件冻结输入路径布局下，另选新空复核输出目录，按次序运行 `python -B -X utf8 reproduce.py`、`python -B -X utf8 check_structure.py`、`python -B -X utf8 check_followup.py`。脚本将输出锚定在自身目录，依赖项目里的 ILSpy、pefile、通用验收器、固定 PowerShell 7.6.9 和本机的 ILAsm。复核记录所在目录已经有本次证据，重新执行应使用本件下同级新空目录并复制这三份脚本。各入口的实测参数和进程退出码见同目录 `*.command.json`，两次早期 raw 的 SHA 与第三次 raw 的 SHA 分开保留。当前静态证据没有整件阻塞。下一阶段按固定 Windows 输入检验宿主加载、交互和实际输出。
