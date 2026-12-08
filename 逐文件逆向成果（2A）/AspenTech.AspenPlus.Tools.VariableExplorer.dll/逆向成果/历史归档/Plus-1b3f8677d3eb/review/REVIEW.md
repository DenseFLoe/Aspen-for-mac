# AspenTech.AspenPlus.Tools.VariableExplorer.dll 独立静态复核

**本地建议整件静态等效通过（confirmed）。** 20261130-f04 的制作和复核为不同子智能体。本报告绑定从冻结包独立构建的产物。总控负责正式验收、归档和主干状态。复核前置计划见 PLAN.md。

|核对对象|独立复算 SHA-256|
|---|---|
|Plus 41.0.0.614 实装原件，38,952 B|47f1050bd5e913dcea0ce863ff93dd206614c340ccca4afe4394faa49070b2b0|
|maker/AspenTech.AspenPlus.Tools.VariableExplorer.dll.source-v6.zip，59,733 B|ecf2c1143c92a6edaed3ca578843ab666ccbed0759bac60bfdd89f4092c88985|
|17 个成员的交付树|ab2b9d75c5bebc58e2c99c3344acb46ea0f2cc14aaaf9475d4fef52ebbe19286|
|maker/MAKER-FREEZE.json|5dd35e04ced8c14623c28ab4aa5e476777097fd3f8709fa6ed1916069af72f24|
|review/build/AspenTech.AspenPlus.Tools.VariableExplorer.dll，28,672 B|3b5a41ce59581f30e7f6659d73d99e599f2384d135f3a04241dffd6a89928f0c|

原件由 C:\Program Files\AspenTech\AprSystem V15.0\GUI\Xeq\Modules 读取。固定主干 cf14dbe344f4d0edafa6e4374d4f14d74acfb025 的 docs/static-acceptance.md 已从固定 URL 取回并按 Git blob 格式复算为 c96bbb63b42f9233b9915e473086b3e36d1fc49f。intake.json 记录逐成员原始字节指纹及解包后复算结果，树指纹按排序路径到指纹的 UTF-8 紧凑 JSON 计算。

## 来源与实编

逐行审阅 build.ps1 和 CompleteAssembly.cs。空目录编译只输入交付的可编辑 VariableExplorer.il 及 VariableExplorer.res。ILAsm 4.8.4161.0 生成 assembled.dll，随后构建脚本只从这个新产物和 IL 声明恢复汇编器附加的 8 个 COM 标志、两处 PE 特征，归零时间戳并从新成像内容产生 MVID。构建不接受原件、旧回放文件、ILSpy 缓存或制作方输出。工具版本、参数和退出码见 build-command.json、build/ilasm.log、build/build-edits.json 及 REVIEW.json。可编辑源码以 IL 为准。历史 v5 用于定位，本复核首次解包 v6，未重新解包 v5。无目标代码执行。

## 实现、接口与资源

- 逐项重跑包内静态读取器，原件及候选来自本次实编。16 个类型、102 个字段、27 个属性、1 个显式方法实现及 18 个 AssemblyRef 一致。57 个 CIL 方法体及 22 个原件无体 COM 声明全部覆盖。57 体中 13 个原始 IL 相同，44 个存在令牌重排；784 个令牌操作数有 379 个重编号，按作用域、签名或用户字符串解析一致。比较含栈、局部签名、指令地址、非令牌立即数、分支/switch、15 个异常区间及捕获类型。audit/original.json、audit/candidate.json、audit/comparison.json 给出逐项记录。
- 独立编写的 independent.cs 用 Mono.Cecil 按原物理 MethodDef 读取原件、未经修正的 ILAsm 中间件与最终件。全部 1,978 条指令独立解码后 opcode、目标偏移及操作数相同，局部变量、最大栈、异常边界及方法标志相同。独立读取的 3 个 COM 接口覆盖 IHNode 11、IHNodeCol 7、IHapp 4 条声明，含 13 个属性访问器、普通 GetEnumerator 和 8 个槽保留项。比较类型 GUID、继承、顺序、相对 slot 及宽度、属性的 get/set 绑定、签名、MethodAttributes、MethodImplAttributes、MethodSemantics、方法及属性自定义属性、返回值和各形参的封送。包内读取器额外保留原始封送 blob 与解释后的 DispId。11 个 COM 属性一致。槽号为本接口声明内相对位置，实际服务调用留到 Windows 对照阶段。
- 在实物反例中，中间件 8 个 _VtblGap 的方法标志全为 0x1c46，最终件与原件全为 0x1806。独立读取器在中间件检出这 8 处，在最终件检出 0 处；IHNode 的 0x06000032、0x06000036、0x0600003b 等均可按行复查。最终件 13 个属性访问器都有 0x0dc6 / 0x1003；GetEnumerator 的方法/实现位为 0x05c6 / 0x1003，返回值保留自定义封送。详见 independent/{original,raw,final,summary}.json。
- 模块内 CLI 资源为 0，Win32 RT_VERSION 16/1/0 为 1,242 B，原件和候选代码页与 SHA-256 同为 0 / 61a13ab0cbbd125fe7b7140279884216deb1a1c8e5b357ac1c220e9e83ee41d5。en-US 卫星为独立部署依赖，指纹 9067d78c19b4b2b149b41b89a2797aa0ae2276372bf547a9daffec839789c675。其唯一 4,455 B BAML 及分别通过原件和候选还原的 XAML，与包中相应两份文件逐字节一致。4 个命名控件含模板内 HeaderText，3 个命名字段通过 Connect 的 switch 分支连到 tabpageExplorer、nodeTree、gridData。方法 0600000A 使用相同 pack URI 和 LoadComponent，06000008 同样用 HasClipboard 设置菜单项再调用基类处理程序。15 项命令、数据绑定及属性路径逐项列于 audit/wpf.json，原件和候选均无 EventDef 或调用事件 add_ 的指令。未启动 WPF。
- 18 个现场依赖的程序集全名和文件 SHA-256 全部独立核实。框架文件取指定 .NET Framework 4.8 参考包，业务与其他库取安装 Xeq，见 provider-identity.json。程序集本名、版本、文化、公钥状态、模块运行时标识、HashAlgorithm 和模块属性亦一致。唯一 PE 导入为 mscoree!_CorDllMain，两侧入口同字节跳向同一 IAT 项，三节特征均一致，见 pe-loader.json。

## 差异判读与后续

7 个所有者的自定义属性行出现枚举顺序变化，分别为程序集、5 个类型与方法 0600000B。所有者、构造函数、参数 blob 和数量均相符；COM 属性、方法声明次序和控制流经独立实测保留。原件的本机 Authenticode 状态 Valid，证书目录 10,280 B；候选状态 NotSigned，两侧均无强名。链接器版本、时间戳、校验和、MVID、调试 CodeView 记录及 RVA 布局归于构建差异。程序行为、签名链与调试符号属不同验证范围，候选不能代表原厂签名文件。详细字段见 signatures.json 与 audit/comparison.json。

通用 verify.py item 退出 2，其 CLR 读取器在本机 PowerShell 7.2.2 的 Stream.ReadExactly 处编译失败（CS1061），上层 whole_item_proof_outstanding。该报告保留在 generic.json，作用域已通过针对两边二进制的 .NET 9 静态读取器与独立 Mono.Cecil 复核补足。建议总控核对指纹后按主干规则办理。下阶段复验部署卫星、真实 COM 调用与 WPF 交互，并单独处理部署签名。当前未发现影响本件静态等效的遗留缺口。

## 复现与证据

Python 3.12.10，PowerShell 7.2.2，.NET SDK 9.0.321 / ref 9.0.23。独立空目录中拷贝本目录复核脚本，保持同级 maker/MAKER-FREEZE.json 指向冻结 ZIP，按实际环境置入相应工具路径。依次运行下列步骤，运行器记录使用的绝对路径。通用验收器预期报告退出 2，其余均实测退出 0。原始机器报告、复核脚本、日志及其 SHA-256 在 REVIEW.json 和 review-evidence.zip。

```powershell
py -3 -B -X utf8 intake.py
py -3 -B -X utf8 run_review.py build
py -3 -B -X utf8 run_review.py audit
py -3 -B -X utf8 independent.py
pwsh -NoProfile -File support.ps1
py -3 -B -X utf8 pe_loader.py
py -3 -B -X utf8 generic.py
```
