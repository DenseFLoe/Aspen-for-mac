# WpfPLConvergence.dll

Aspen Plus 41.0.0.614。实装原件为 `C:\Program Files\AspenTech\AprSystem V15.0\GUI\Xeq\WpfPlotWizards\WpfPLConvergence.dll`，60,456 字节，SHA-256 为 `e4a52cad30f1b61b01cebca309b76d9e1600b2429acbb19ce527ac5aa9ef4c8a`。固定基线为 `47b4bb8dfc9152b7993590b0024b5d4f37af55be`，主干对象列为「待静态验收」。本轮交出本地静态等效候选，供总控归档裁定。 [固定基线逐件报告](https://github.com/DenseFLoe/Aspen-for-mac/blob/47b4bb8dfc9152b7993590b0024b5d4f37af55be/%E9%80%86%E5%90%91%E6%88%90%E6%9E%9C/%E5%BE%85%E9%9D%99%E6%80%81%E9%AA%8C%E6%94%B6/Plus/[ProgramFiles64Folder]/AspenTech/AprSystem%20V15.0/GUI/Xeq/WpfPlotWizards/WpfPLConvergence.dll/WpfPLConvergence.dll.%E5%BD%92%E6%A1%A3%E8%AF%B4%E6%98%8E.md)

## 冻结产物和重建

- 冻结 ZIP `WpfPLConvergence.dll.source.zip` 有 35 个成员，81,789 字节，SHA-256 为 `af0309e9e1509b31aa711d7f3b554fca5e931fb8788298b944348d07f74865fb`。制作与独立复核的逐成员指纹见任务根目录的 `RESULT.json`。
- 以 8 个可编辑 C# 文件、两份 BAML 和必要的资源输入构建。Roslyn `/link` 使用实装 `Interop.Happ.dll`，14 项程序集引用均有指纹。制作方两次空目录构建和独立复核的另一次空目录构建都输出 50,176 字节的 DLL，SHA-256 为 `f836317a68165e693bcfee8444a30ce8960703c555b46ad24ce5d46bc8469f21`。
- 本轮复用了历史归档的源码及必要资源，并修复了 C# 声明顺序。旧归档的整件同哈希记录适用其布局、元数据和证书回放路线。冻结包的构建入口读取源码、保留的资源和已固定依赖。原件仅供静态比较。

在项目根运行。将 `$src` 设为冻结包解开的目录，`$out` 设为新输出目录。工具、实装依赖和编译开关见包内 `build-inputs.json`。

```powershell
$original = 'C:\Program Files\AspenTech\AprSystem V15.0\GUI\Xeq\WpfPlotWizards\WpfPLConvergence.dll'
python -B -X utf8 "$src/build.py" "$out/build"
python -B -X utf8 "$src/audit.py" --workspace . --original $original --candidate "$out/build/WpfPLConvergence.dll" --out "$out/compare"
```

## 静态对照

- 按原件 193 条 MethodDef 核对，其中 139 个 CIL 方法体的头、IL 和异常处理逐字节相同，54 个无体声明一致。6 个嵌入的 Happ 类型的等效身份、声明、槽位和封送信息一致。回编件沿用相同的 14 个程序集绑定，`Interop.Happ` 只在编译时用于嵌入。
- 133 个有体方法的 RVA 随布局移动。原件的 139 个有体方法使用 116 个不同的 RVA，回编件使用 139 个。两个 PE 均按各自的 RVA 读取方法体。将 MethodDef 的 RVA 字段归零后，`#~` 元数据表逐字节相同。`#Strings`、`#US`、`#Blob` 完整相同。`#GUID` 的 16 字节是各自的 MVID。完整 ILDasm 文本有两处差异，分别是 MVID 和工具映射地址注释。实际 PE 装载基址一致。
- 4 项托管资源和 Win32 版本资源内容逐字节相同。构建由两个 BAML 流重写 WPF 资源容器，由空资源集合生成 Properties 资源容器。随包 XAML 是 BAML 的解码视图，布局变更需要另行把 XAML 编译为 BAML。两套布局的控件、连接槽、属性与命令绑定一致。两处 OK 均使用三参数构造函数绑定 `ExecuteOKCommand` 和 `CanExecuteOKCommand`，两处 Cancel 均使用二参数构造函数绑定 `ExecuteCancelCommand`。
- 独立审计中的 BAML 解码工具有三条 CS1701 引用统一警告。两份 BAML 均成功解码，独立比对也确认整个托管资源区逐字节相同。
- 外部本地化程序集及卫星的版本、文化、完整 SHA-256 和资源键已查。中性、俄语、简中各包含 29 个所引用的键。原厂日语卫星包含其中 28 个，`OK` 存在于中性表。布局使用相同的 WPF、Aspen 控件和动态主题资源引用。实际宿主主题、语言回退及界面行为留待 Windows 对照。
- 原件的 Authenticode 签名在本机有效，PE 证书表为 10,280 字节。回编件无 Authenticode 证书表。两件均无 CLR 强名。编译时间戳、校验和、MVID、调试目录与方法 RVA 属于本轮记录的构建差异。交件适用于源码和静态内容对照，原厂签名的信任属性归属实装件。

## 交接

逐方法、No-PIA、资源、签名以及独立复现证据由任务根目录的 `RESULT.json` 定位。静态范围内的声明、绑定与资源差异都有对应证据。总控可按冻结 ZIP 和独立复核指纹回收，沿主干同原件目录保留历史报告并办理本轮归档。Windows 对照阶段再检查实际启动、按钮启用状态、绘图、主题资源与日语回退。工具草案为任务根目录的 `tool-evidence/ISSUE-DRAFT.md`，附最小复现及输入和报告指纹。 [现有 Issue #547](https://github.com/DenseFLoe/Aspen-for-mac/issues/547)
