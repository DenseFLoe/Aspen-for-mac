# WpfPLAssay.dll 独立复核

裁定 **confirmed**。适用主干取数 47b4bb8dfc9152b7993590b0024b5d4f37af55be，静态规则 Git blob c96bbb63b42f9233b9915e473086b3e36d1fc49f。原件为已安装 Aspen Plus 41.0.0.614，完整 SHA-256 为 39e88718d3fae2a067616d7f458dc847db2a039e21d86028aafeddba5d6d66b5。冻结 ZIP 919b6b5f003714d4946d694e56a4e07c9032a28e24ccbca1e9aff5b0298251b4 的 25 个成员均从 ZIP 重算，加总范围与制作者清单一致。输入路径、成员指纹和大小见 intake.json。所有相对路径基于本报告所在 review 目录。

## 从源码重建

检查 build.ps1 和 CompleteAssembly.cs 后，在新目录用包内 1 份可编辑 IL、6 个内嵌资源、1 个 Win32 资源及本机桌面版 ILAsm 重建。构建入口无需原件作参数，构建器仅从新生成的 raw.dll、可编辑 IL 和工具链取得内容，不加载历史裁定或模板 PE。19 个 COM 槽保留声明均从对应接口原型选择，生成与声明一致的标志。5 个无局部签名且要求初始化的方法由 IL 的 .locals init () 生成。PE 特征取自输入 IL 的头部注释，MVID 根据新映像生成。空目录产物 SHA-256 为 474552f53cffacbf4ada2459f8b211b764615250da70b0b374afeccd96255659。

## 静态比较和实测边界

- 包内 PEReader 逐一核对 250 个定义、200 个方法体和 50 个无体声明，0 个缺口。165 个 tiny、35 个 fat 头，1,346 个令牌操作数中 586 个编码重排，解析后均一致。原件及新件 EH 子句均为 0。21 个非空表及实际适用的声明、编组、引用、COM 槽顺序、方法覆盖和属性均已比较。6 个清单资源名称、可见性与字节内容一致。详见 check/resolved-comparison.json 和两侧全量转储。
- 独立 Mono.Cecil 读回 21 个类型、250 个 MethodDef token 和声明、200 个体的 3,310 条指令、158 条显式分支/跳转指令、661 条调用或 newobj 指令，逐条比较解析绑定、目标、局部与异常边界。两侧一致。50 项无体声明分布在 6 个导入 COM 接口。独立 pefile 读回 PE32/i386、ILONLY、COFF/DLL 特征、入口跳转所指 IAT 槽、_CorDllMain 导入、HIGHLOW 入口重定位和相同的单一 930 字节 RT_VERSION；两侧强名目录均为空。原件实际 Authenticode 为 Valid，新件为 NotSigned，原件的 10,280 字节证书未再生成。资源填充、物理地址、MVID、CodeView 等构建差异见冻结说明和核对报告。
- 安装卫星 WpfPLAssay.resources.dll 的 SHA-256 为 af31378a7c3f94c86aa1cc2348d2eda40cb6a3dcdbbac80e3ae57e58ecc94fc5，版本 41.0.0.614、文化 en-US。以安装原件重新运行 BAML 读取器，结合独立 Cecil 得到的三个 InitializeComponent 的加载 URI 和三个 Connect 的实际分支起点、stfld、ldftn、add 访问器，逐一对应 Distillation 的四个控件以及 Petro、Viscosity 各一个控件，合计六个事件订阅。三份 BAML 投影未见数据绑定。卫星及证据见 satellite/satellite.json、independent.json。卫星为单独部署依赖。
- 负样本仅将 RibbonPlotWizardMgr::.cctor 的 Dist Curve 最后一个字母改成 z。只改一个源码字节后生成独立 DLL。相同比较器退出 1，准确定位单一 MethodDef 06000009 的 operands，其余 249 个定义和声明检查通过。正样本退出 0。详情见 negative-change.json 和 negative-check/resolved-comparison.json。
- 旧 v11 的文件指纹已现场复算，旧复核报告所记的逐字节输出依赖至少 60,611 B 原件回放（86.36%），方法体区域另有 591 B 补丁，历史新汇编上限 8,982 B。本次结论使用新构建和新比较记录。共享问题 #534 对应可实测的 COM 槽、空 InitLocals 与 Win32 资源输入；#517 为自定义属性读回先例，#546 对应共享 CLR 工具兼容性，均未用作当前裁定依据。首次验收仍由总控决定。宿主加载、签名部署、界面交互和数值行为留至 Windows 对照阶段。

## 复现

在新获授权的复核目录中保存本目录脚本，并保持同级 produce、controller 和项目根目录布局。先执行 python -B -X utf8 unpack.py，随后按 plan.md 构建并运行包内 check.ps1。运行 cecil.ps1 两次，参数 -Cecil 为项目 .local/pseudocode-batch-20261124/tooling/ilspycmd-9.1/tools/net8.0/any/Mono.Cecil.dll，-File 分别取安装原件和新件，-Out 分别为 cecil-original.json 和 cecil-rebuilt.json。按 controller/source-context.md 的卫星命令传入现场中性主件及对应卫星，输出目录为 satellite。执行 python -B -X utf8 neg.py 后，用 negative-source/build.ps1 生成 negative-build，再用未修改的 unpack/verify/check.ps1 比较原件和该 DLL，输出至 negative-check。执行 python -B -X utf8 independent.py 汇总两套读取结果。签名使用 Get-AuthenticodeSignature -LiteralPath 对两件分别测量。命令、工具、所有必需报告的 SHA-256 均可结合 review.json 定位。

