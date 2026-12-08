# PropertyUtilities.dll 独立静态复核（v5）

**结论：v5 整件通过独立静态复核。** v4 保留的 41 项可由反射观察到的 `InitLocals` 差异已全部闭合。冻结源码包 466,035 字节、22 成员，SHA-256 为 `b8fd40ad93f52d38f8ae5b80f283ffba793833c9532a291034e50f451944914d`。制作回执 SHA-256 为 `39912473fe6f63d70cada3cddd7a209dc1da3cb89adeafbcd96b4428d7cf4bcb`。适用主干基线 `667686f5a00a38e923c2f256c4992ac50f0e89b7`，规则 blob `c96bbb63b42f9233b9915e473086b3e36d1fc49f`。本结论供总控审核和归档。

## 原件、来源和交付

- 本机原件 `C:\Program Files\AspenTech\Aspen Hydraulics V15.0\PropertyUtilities.dll`，302,536 字节，SHA-256 `2beb41f3d8832cf1c481d70e8865e1acbbf84f35ac7b85579e75c666ee76b6ce`，文件/产品版本 41.0.0.33，资源中的产品名 Aspen Hydraulics。
- 复核员重查已注册的 Plus V15 MSI，本件落在两个 Plus Base 功能的本地安装组件 `{0B93D20A-AF45-4BF8-923E-53D150CD5373}` 上，KeyPath 和 SHA-256 与现场原件相符。PSV 同名项属于另一组件，指纹为 `41c39ee4913352ba0e5f43cede09285ca94880f1fdc6c7be500381cb7baea88c`。独立 Properties 的已注册 MSI 有 2,867 条 File 记录，同名命中 0。详见 `installed-msi.json` 和 `version.json`。
- 先记录独立预期 `PLAN.md`，再核对 22 个冻结成员的路径、长度和 SHA-256，全部与制作回执匹配。包内无缓存、编译产物、原件和回放数据。与 v4 逐成员对照，构建脚本、两段 COM/PE 修正源、原 RES 和核心元数据解码器保持同一指纹。可编辑 IL 的改动完整等于 41 处插入 `.locals init ()`。详见 `SOURCE-MEMBERS.json`。
- 两次分别解入空目录 A、B 并从 IL 和 RES 构建。构建路径只用随包源文件和工具。用于比较的原件和旧 v4 证据在比较阶段读取。A、B 均为 307,200 字节，输出 SHA-256 分别为 `0394d472863c964a7b1e55beee58273ded02b0826bf83af3fd588df7c044782c`、`95195a6c0a6bc8de641aacf7fb271cc5ad50c1cf3e860a79ee11db9422235fc9`。两份文件只有 16 个 MVID 字节不同。

## 41 项修复和独立负控

1. 在独立目录重装配最小探针，直接读取两个方法体的 PE 元数据。两者局部签名均为空，最大栈深 2，65 字节 IL 完全相同。带空局部区初始化声明的方法为 true，对照为 false。见 `probe-build.log`、`probe.json`。
2. 用 Mono.Cecil 逐件读取原件、先前独立 v4 重建（SHA-256 `8ec9acb4f710210b1178401b97655c56a59fafab3d19057cc0e2264ff44c15e4`）、A、B 和负控。用声明类型、完整方法签名、HasThis、ExplicitThis、调用约定及泛型参数数目形成唯一键；检查参与比较的定义集合完全相等。v4 与原件恰有 41 个方法头标志不同，两份 v5 均为零。41 个方法的局部签名 token、变量数和 `localloc` 次数均为零，并依据真实 RVA 独立读取原始 fat 方法头的初始化位。详见 `cecil-full.json`、`independent-comparison.json`。
3. 对同一编译器生成的 v4 与 v5 文件逐字节交叉核对。v4→A 的全部改动为上述 41 个方法头各一处 `0x10` 位、2 个 COFF 时间戳字节和 15 个 MVID 字节。v4→B 的 MVID 差 16 字节，其余相同。两次回编的其余逻辑、IL 数据和元数据都没有受到该修复的额外字节修改。
4. 独立负控撤掉按新源顺序第 21 处插入（第 33,506 行），位置为 `ImpIPPPWithCOMThermoBase::Check(IFlowStream, bool)`，区别于制作方选择的样本。负控 SHA-256 为 `41354c754c4b4d848a1ebf1c1022e043d6ac1ea97360290cc0f508735a22fcd8`，严格比较返回 1，唯一缺口为原件 `060002cd`、回编 `06000297` 的 InitLocals。Mono.Cecil 和实际文件头都确认其他 40 项正确。除 MVID 外，负控与 A 仅差这个位。相同严格比较面对完整 v4 命中 41，面对 A 和 B 均返回 0。逐方法报告在 `strict-{N,V4,A,B}/resolved-comparison.json`。

## 方法、异常、绑定和资源

三份独立 ILDasm 反汇编文本按完整方法内容和出现次数比对，1,436 个定义全部配对、38,133 条指令与 181 个异常处理区一致。规范化方法文本 SHA-256 均为 `372cb7fb1bdb99bc28f58daf5ea3a0300a64140eb71e6a4d808605399efd8f78`。补充的真实方法头检查见上一节；ILDasm 文本没有显示原始方法头的全部标志。

严格 CLR 比较同时覆盖 900 个 CIL 方法体、536 个原本无体的声明、11,669 个已解析操作数（其中重排 10,356 个）、全部异常区、方法签名和局部签名。112 个 TypeDef、2,390 个字段、388 个属性、1 个事件、5 个方法覆盖和 12 个程序集引用均经比对。三个 COM 接口的有序声明、已修复的间隔槽以及 Win32 版本资源得到保留。版本资源 `16/1/0` 为 926 字节，SHA-256 `3e7c6fb993a541dde0343fbcccb020ac9e72c2249b99e575b994e5599d9e8b06`；原件和 A、B 的完整 RES 亦一致。无 CLR ManifestResource 或 FieldRVA 资源。见 `iltext-result.json` 和两份正向逐方法报告。

原件和两份 v5 的宿主加载字段分别为 COFF 0x2022、DllCharacteristics 0x8560、CUI 6.0。普通导入均为 `mscoree.dll!_CorDllMain`，INT/IAT 对应、入口跳到该 IAT。79 与 87 字节的导入目录含 74 字节有效结构，其余分别为 5 和 13 个零填充字节。两次包内检查与独立解析符合，见 `pe-result.json`、`import-A.json`、`import-B.json`。

## 签名与后续验证边界

程序集全名均为 `PropertyUtilities, Version=41.0.0.0, Culture=neutral, PublicKeyToken=147cf9cc87270c93`，公钥字节相同。原件 128 字节强名称签名槽非零且带 StrongNameSigned，候选槽全零且无此标记。原件 Authenticode 证书区 11,720 字节，候选没有厂商签名。其余已解释差异包括 12 个类型与程序集的自定义属性顺序、同义的 DeclSecurity 序列化键名大小写、PE 布局和构建信息。无新增静态验收缺口。DLL 未执行，Windows 宿主加载、签名校验和运行行为留到后续阶段。

随源说明中 PE 检查示例沿用了“v4 解包目录”的文字；对本次交付，`$delivery` 应指向冻结的 v5 解包目录。该入口文件在 v4、v5 中指纹相同，本审核从 v5 的 A/B 目录执行。

## 复现入口

项目根为 `C:\Users\Administrator\Desktop\Aspen 逆向`。选择本任务下新建的独立复核工作目录，例如 `reviewer/v5-recheck/`，只将本证据包根的脚本复制到该空目录。需要旧独立候选 `reviewer/out-C/PropertyUtilities.dll`、本地已安装原件及 `producer/v4/`、`producer/v5/` 已核验的冻结源码包和 v5 制作回执。项目本机只读的额外依赖包括 PowerShell 7.6.9、Framework ILAsm 4.8.4161.0、ILDasm 9.0.23、Mono.Cecil、Python 3.12 和 pefile 2024.8.26；具体工具路径在脚本中。实测运行与负控命令由以下脚本记录。

```powershell
# 在项目根执行。$review 指向上述新工作目录。
& "$review/reproduce.ps1"
```

`prepare.py` 会核验并解包；`run.ps1` 分别处理探针、A、B、独立单点负控 N 和旧 v4 的严格负控。只读解析与差异断言由 `cecil-all.ps1`、`pecheck.py`、`iltext.py`、`probe_msi.py` 和 `assess.py` 执行。每个输入的哈希、两份构建记录、原始对照日志与可定位方法头的报告一起随包交付。
