# InfragisticsWPF.DataManager.dll 独立静态复核

**结论：建议归入静态验收未通过，保留已验证的托管实现、绑定和资源。** 冻结包经独立直编后，其 COFF 架构与地址能力声明发生了可测变化，原件有效的 Authenticode 签名以及已置位且带非零签名的强名称状态也未重现。项目的主干状态仍由总控登记。

| 身份 | 实测 SHA-256 |
| --- | --- |
| Plus 实装 21.1.20211.27，SummaryGrid 原件 | c090544f4473eb759ee2f6201619b255dc800b83f9682f5a2c15fcbd43b02313 |
| 冻结 direct-il-v3.zip | 9879360df66b6f749b6636e7f96102a72d88c4be32d0693602bca6570b15a8d8 |
| 独立 clean-build/InfragisticsWPF.DataManager.dll | 7bb280fb85800a918c51be24773f823ba93cfe7fc779bbd1f9b7008b33e1c07e |
| 第一次登记的预期 PRECHECK.md | 3235ffca62d26f50c6e0d145a488501ea394670dbcf48c311dbf44c9faa8706c |
| 主干 | 52f954d8fbc1af1b02d6262123915f3b37201b92 |

## 来源和构建

原件位于 C:\Program Files\Common Files\AspenTech Shared\Aspen CXS V15.0\SummaryGrid\InfragisticsWPF.DataManager.dll。查看冻结构建入口后，独立流读新旧归档所有成员。冻结包 13 个文件；FILES.json 中的每个成员大小和散列吻合。四个资源输入与旧包 editable 对应成员完全相同。source-changes.diff 保留 IL 增补的逐行比较，含类型序、程序集调试属性、15 个空局部签名方法的 InitLocals 和签名标志。原件、旧包、旧报告、主干规则和固定工具清单均通过独立身份校验。旧包仅作成员读取。

在空目标目录使用冻结 build.py、源码、三个 CLR 资源和 Win32 .res，以 Windows Framework64 ILAsm 直接汇编。入口只复制输入并调用 ILAsm，一次产出 DLL。独立目录 clean-build/build.json 留有所有实际参数、输入和输出指纹。制作候选与复核候选 SHA 不同，新建 MVID、时间戳见 srm-*.json。本轮未执行 DLL。

## 独立测量

- ILDasm 9.0.23 分别生成两侧 /TYPELIST 符号化全文和 /ALL 带 token 的元数据与指令。两个全文均为 31,105 行。按实际 MethodDef token 映射，817 项均匹配，含 747 个实现和 70 个无体声明，其中 66 个抽象、4 个 runtime。逐项证据为 method-comparison.json。
- 独立 System.Reflection.Metadata 读取逐方法属性、实现标志、最大栈、InitLocals、局部签名存在性、EH 类别、起止及顺序，配合 ILDasm 的实际签名、异常类型、分支和调用目标。合计 46,721 CIL 字节、55 条异常处理，零项不符。
- 两边 25 个非空表行数相等。程序集身份、版本、完整公钥、8 条 AssemblyRef 均相同。规范化仅调整同一所属实体的自定义属性及访问器列出顺序、程序集指令顺序，并单列 MVID、显示用基址、资源偏移和 CorFlags。两个完整规范化文本的 SHA-256 同为 7bc01f58ade81a6f4dc006acdb48563d63862ce1f8c64eae3e739b24df64f972。独立目录另跑冻结 compare.py，25 表语义多重集匹配，6,276 个令牌操作数均可配对。原始 ILDasm 文件、SRM 全表计数与方法详情在两侧目录和 srm-*.json。
- 三个 CLR 资源内容完全相同。用 ResourceReader.GetResourceData 比较全部键和值，其中两个资源各有 0、25 个条目，WPF 资源有一个 themes/generic.baml。BAML 原始流长 755 字节，SHA-256 为 7ba0504a841edd46d4eccc2a51d46bf80b33b719c9eb889aa32f24349c09e3e9。静态 UI 证据包括两侧 symbolic.il 中的 ThemeInfoAttribute、XmlnsDefinitionAttribute、DependencyProperty.Register 调用和 INotifyPropertyChanged 订阅点。Win32 RT_VERSION/1/0 叶长 1,124 字节，散列见 independent-comparison.json。第二、三项 CLR 资源偏移分别由 0x3e8、0xf98 改为 0x3e3、0xf92。两边按表内偏移均可独立提取并逐键比较，本次仅作布局差异记录。[ECMA-335，II.22.24](https://ecma-international.org/wp-content/uploads/ECMA-335_6th_edition_june_2012.pdf)
- 两边均为 I386/PE32、CLR 2.5、ILOnly、mscoree.dll!_CorDllMain 启动桩，检查所得栈/堆、节特征、基址、文件对齐及节对齐等结果见两侧 dump.il。原件 COFF 0x2022，直编 COFF 0x2102。0x0020 与 0x0100 分别涉及大地址能力、机器字长声明。目标宿主的实际行为留到 Windows 阶段。[Microsoft PE/COFF Characteristics](https://learn.microsoft.com/en-us/windows/win32/debug/pe-format#characteristics)
- CLR Flags 由 9 变为 1。原件强名称保留区的 128 字节均非零，直编的 128 字节均为零。原件存在 10,280 字节的 Authenticode 目录；候选目录为空。Windows Get-AuthenticodeSignature 对原件返回 Valid、对候选返回 NotSigned，见 authenticode.json。强名称只记录 PE 标志及签名槽内容。版本、公钥、外部引用的等价范围限于静态元数据。
- 固定版本 stable-main-52f954d8-r1 的共享核验在独立候选上重测，退出 2，读 CLR 时 ManagedEvidence.cs:217 在 pwsh 7.2.2 报 CS1061。详见 stable-verify.log 和 supplemental-tools.json。此处工具报错与上述两项已测文件缺口分别记录。[Issue #546](https://github.com/DenseFLoe/Aspen-for-mac/issues/546)

## 复查及恢复条件

在任务目录下建立新的复核子目录，复制本复核的 review_run.py、analyze.py、resources.ps1、srm.ps1、supplement.py，保留与 maker、controller 相同的相对层级。依次运行以下命令。输出目录须是新建目录。首次执行过程中遇到的 ILDasm 选项 /NOBAR 在本机版本不支持，实际改用不带该选项的 /ALL 和 /TYPELIST，重现脚本已采用成功参数。

```powershell
python -B -X utf8 review_run.py
./resources.ps1
./srm.ps1
python -B -X utf8 analyze.py
python -B -X utf8 supplement.py
```

重新制作时，以可编辑构建设置恢复 COFF 能力声明并在新冻结包重新测量；明确项目获授权的签名与宿主装载验收要求，按相应要求提供独立证据。厂商签名、私钥和验证策略均未移植或变更。主干正式归类及发布由总控处理。
