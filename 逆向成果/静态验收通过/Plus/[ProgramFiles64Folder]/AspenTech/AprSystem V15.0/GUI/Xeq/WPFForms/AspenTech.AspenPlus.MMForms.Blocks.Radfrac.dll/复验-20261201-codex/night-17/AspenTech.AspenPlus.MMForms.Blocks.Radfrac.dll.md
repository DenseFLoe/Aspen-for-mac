# AspenTech.AspenPlus.MMForms.Blocks.Radfrac.dll

本机原件位于 `C:/Program Files/AspenTech/AprSystem V15.0/GUI/Xeq/WPFForms/AspenTech.AspenPlus.MMForms.Blocks.Radfrac.dll`，产品为 Aspen Plus，文件及程序集版本 41.0.0.614，SHA-256 为 `2f7067cdba3faf104c0a9c588913b593b1558adcad8a3ad034615f112e2663e8`。原件与实际 WPF 本地化依赖的指纹均未命中本地和主干两份搁置清单，静态类型与引用筛查未发现许可组件。scope.json、satellite-scope.json 和 archive-check.json 分别保存范围判断、依赖身份和主干对照记录。可编辑 IL 取自 cases-followup/2f7067cdba3f，保留本件既有的 587 处 InitLocals 修复。源内容指纹见 source-provenance.json。

## 声明修复

初次报告中的声明、方法体和方法绑定三项差异均来自五个无方法体的嵌入 COM 槽位。IHNode 包含 _VtblGap1_6、_VtblGap2_4、_VtblGap3_4 和 _VtblGap4_8，IHNodeCol 包含 _VtblGap1_6。五行原始 MethodDef.Flags 均为 6150，基本编译结果为 7238。恢复前逐个核对类型、名称、签名、标志及零 RVA。独立读取确认五个方法的原件和候选均没有 RVA，ImplAttributes 均为 3。全部 697 条 Param、17 个参数封送描述、15,336 条声明、5,258 个方法、5,246 个实际方法体及 29 个异常处理区均通过核对。

## WPF 资源依赖

主 DLL 没有 ManifestResource 行。其 NeutralResourcesLanguageAttribute 明确指定 en-US 与 Satellite 回退值 1。226 个 InitializeComponent 方法通过 Application.LoadComponent 加载本程序集路径下的 XAML。安装目录 en-US 子目录内有程序集 `AspenTech.AspenPlus.MMForms.Blocks.Radfrac.resources.dll`，版本 41.0.0.614，文化标识 en-US，原文件 SHA-256 为 `cf1bb34d4017db020a18df7ee70de70ee1a5acd23e7ea966c9d742c3b50b8963`。

逐件总表、完整主干树及连接器搜索均未确认已有该指纹的可引用归档。归档检查时的主干为 `3ec6861f276ae7a3def082233cf20654d106799b`。主干 ui/icons/recovered.json 中的图标来源引用另行保留。

delivery/dependencies/en-US/ 包含原样 `AspenTech.AspenPlus.MMForms.Blocks.Radfrac.g.en-US.resources`、独立可编辑的载荷包装声明 satellite.il 和来源清单 source.json。整包为 1,051,606 字节，SHA-256 为 `b84297cbef0ba3a73575fcb3fd630d0216d6b79fca62467eeba48da9a7fd72bb`。包装器以父件的资源身份和回退规则重建 en-US 卫星，只作为本父件交付的依赖。核验实读安装卫星和从父件交付生成的卫星，核对程序集名称、版本、文化、公钥和所有资源。226 个 BAML 逐项从其原始字节核对 SHA-256，与 226 个加载 URI 一一对应，并对照相应的 452 个加载/连接方法。3 个 PNG 的原图字节与指纹也已核对，其文件名出现在 mmradfrac_setup_thermo.baml 中。

## 完整冷建

| 冷建 | 父件候选 SHA-256 | 主程序集证据 | 卫星与页面证据 |
| --- | --- | --- | --- |
| 第一次 | 3ec301aae02e0b06fa5a437d8545a3b68335ed75674fbb749e0f0fd74a06c336 | full-first/verified.json | full-first/wpf-satellite.json |
| 第二次 | 6fd7d246bd25101cfa7735959e1593544ae430c66d499dbd70df05ea18a5afde | full-second/verified.json | full-second/wpf-satellite.json |

主程序集的九组绑定、Win32 版本资源及规范化 PE 装载字段均已核对。厂商签名、证书和 PE 实际排布在 pe-comparison.json 中单独记录。验证始终静态读取文件。
## 发布组解包冷建

本源码包 SHA-256 为 efdf53d72fe56c15f6e572cee3a0c924d5d5d04d43b8ce24f92c80938a8a8e5c。从源码包在新目录解包后运行 python -B build.py --out <新目录>，得到父件静态候选 8e0baf3473188b3eff06db5a5f99f6cab83b7b9b7657f192eb5643da28c717c4。独立读回重核 5,246 个方法体、5 项无体 COM 槽位、226 个 BAML、452 个连接与加载方法以及 3 个 PNG。证书、运行行为及宿主加载留待 Windows 对照。

- [源码包](radfrac-source.zip)
- [逐件复核](本轮核验.md)
- [冷建声明和加载证据](verified.json)
- [BAML、图像和页绑定指纹](wpf-satellite.json)
