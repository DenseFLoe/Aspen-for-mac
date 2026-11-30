# WpfPLControls.dll

Aspen Plus V15，实装文件及程序集版本 41.0.0.614。原件位于 C:/Program Files/AspenTech/AprSystem V15.0/GUI/Xeq/WpfPlotWizards/WpfPLControls.dll，33,832 B，SHA-256 aec982c392f2ed0dbb4de6c0a2c43e73de55864870606da1815e36f99401cbaa。

**本地静态验收通过，独立复核 confirmed。** GitHub 主干提交 cf14dbe344f4d0edafa6e4374d4f14d74acfb025 的正式状态仍为「待静态验收」。本轮交由总控登记和发布。

## 交付与复编

r2 ZIP 为 83,557 B，含 21 个成员，SHA-256 a8bc817aba16a61bad8bcc6097f6815fc416dedebc4a1c5b8948d830b580b21a。交付文件树 SHA-256 65901c59a41cbec8acf88bd2f794b66ea22c5d69c9682f484fca387d6c21c0d4。旧 C# 优化路线的历史最好结果为 154/156，本次从可编辑 IL 与原件导出的 Win32 版本资源独立复编。构建入口明示 PE 加载标志，实改偏移 150、151 和 222。原件布局回放仅用于历史对照。

从 r2 的新解包目录运行下列构建命令。审计所需的工具路径、输入版本和 SHA-256 在包内 build-inputs.json 与任务回执中。

    python -B -X utf8 .\build.py --out .\source
    python -B -X utf8 .\audit.py --original $original --candidate .\source\WpfPLControls.dll --satellite $satellite --dotnet-root $dotnet9 --ilspy $ilspy9 --framework $framework48 --xeq $xeq --out .\audit

独立实测产物为 24,064 B，SHA-256 b5f2715c008f35bd9ee4b282261efddeb9874427170256483bf62ab78ab0db4f。同输入复编的变化落在 MVID 和 COFF 时间戳。与实装原件相比，产物另有 PE 布局、CodeView 和校验和差异，并且为无 Authenticode 签名的构建。

## 覆盖与后续

- 156 个 CIL 方法完整匹配，含 10 条异常处理子句、696 个已解析操作数，以及签名、方法头和局部签名。21 张非空 CLR 表一致，96 项自定义属性包含同父成员组内顺序。独立 ILDasm 和版本资源提取交叉核实。独立单点反例只定位到被改动的 IsOkCanExecute。r2 更正了初版说明的表数，19 个其余成员逐项指纹一致。
- 实装 en-US 卫星 SHA-256 59fce7ffedf456c641162b0680b71cac84832db02301c09ecf7d8a03af80de14，为单独的运行及静态核验依赖。原件与候选分别展开的四页 BAML 对应 XAML 逐字相同，核对了控件、连接器、事件、绑定与命令。主 DLL 的构建输入是 IL 和版本资源，包内 XAML 对应卫星中的布局。
- 主 DLL 无未结静态差异。卫星自身复编、宿主资源回落、WPF 界面行为及签名策略留待 Windows 对照。总控以任务根 RESULT.json 收包，独立复核及完整指纹分别在 review/REVIEW.md 和 review/REVIEW.json。
