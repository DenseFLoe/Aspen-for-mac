# WpfAdsAdhocPlot.dll

20261130-g01 本地独立静态复核通过，建议登记为静态验收通过。固定基线 47b4bb8dfc9152b7993590b0024b5d4f37af55be 的主干记录为待静态验收，正式登记及发布交总控。

原件为 Aspen Plus 41.0.0.614，来源路径为 [ProgramFiles64Folder]/AspenTech/AprSystem V15.0/GUI/Xeq/WpfPlotWizards/WpfAdsAdhocPlot.dll，28,712 B，SHA-256 df444cfe86a75bab2b2dcc415bd83f0a73fcec35c1a491a205feff2565a664b1。同目录冻结 V2 ZIP 为 145,681 B、35 个成员，SHA-256 e8a32c4cfbcdb7e3de654100fd159e71939c5b003b0420f82fd13066d1114be1。

## 静态证据

交付的可编辑 IL 和 Win32 资源经 Framework ILAsm 在两个独立空目录生成无签名主 DLL。38 个方法体、461 个令牌操作数、5 个 finally 区、18 个程序集引用、两个原方法头的 InitLocals 位及空局部签名均核对一致。ShowDialog 保留原尾指令。独立正负对照同时核验 DebuggableAttribute 的存在性和值。两处自定义属性行排序有变化，所属成员、构造函数、完整 blob 和多重性一致。

Win32 VERSIONINFO 与整个资源节逐字节一致。PE32 I386、CLR ILOnly、COFF 标志和 DLL 特性一致。构建按显式链接设置写入组装产物的 COFF 字段，占两个字节。唯一导入是 mscoree.dll!_CorDllMain，IAT RVA 为 0x2000。入口、导入目录和指向入口的 HIGHLOW 重定位均随布局移动 28 B。V2 更正了 V1 说明中的这个数值，其余 34 个成员的指纹一致。

主件通过 en-US 卫星回退定位 adsadhocplot.baml。原件和新件的组件 URI、四个连接位、SelectionChanged 与两个按钮命令的绑定均已核对，静态解码同一实装卫星得到一致页面。卫星为独立安装的外部依赖，SHA-256 29fdfe2d7a6c74fe56d6da5837fa8e800a313d6aac660a8909c75e2b1230464d。本地化 getter 和控件类型有实装定义证据，静态字典键 AspenDialogOuterMargin 对应外部 aspencommonproperties.baml 的 Thickness 值 11。

## 复现和边界

ZIP 内 REPRODUCE.md 记录构建与审计命令、工具版本及依赖。轮次根 RESULT.json 绑定原件、冻结包、两次独立输出、复核报告、逐证据指纹及字典取证命令。历史 v6 通过布局回放获得原件整件 SHA。本轮按当前可编辑 IL 和资源生成，两份独立输出之间只变化时间戳和 MVID。相比原件，新主 DLL 仍有布局、生成元数据和签名差异。原件的 10,280 B Authenticode 证书表用于对照，候选为无签名产物。

当前主件静态范围已闭合。Windows 阶段核对宿主实际加载和卫星探测、资源字典选取、UI 行为与证书策略。外部卫星重建按自身对象办理。空签名 InitLocals 已有工具 Issue，包内 TOOL-ISSUE.md 提供实测 DebuggableAttribute 缺口草案。 [Issue #534](https://github.com/DenseFLoe/Aspen-for-mac/issues/534)
