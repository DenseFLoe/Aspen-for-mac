# AspenTech.Exchange.AddIn.dll

通过静态验收。产品 Plus，版本 10.0.1.0，34432 字节。实装路径 C:\Windows\Microsoft.Net\assembly\GAC_MSIL\AspenTech.Exchange.AddIn\v4.0_10.0.1.0__5ecabbd4e2b847c4\AspenTech.Exchange.AddIn.dll，原件 SHA-256 41622f07c665bf08693fc977d87c007889b06471125cf95a35fc8957e965a406。核对主干基线 d2a7638e613fcb2c661326818fbbf07c05f6f358。

从可编辑 IL 冷建，核对 100 个方法体、55 个无体声明、7 个异常子句。4 个无体 P/Invoke 声明的原始 ImplMap 一致。ILAsm 省去 10 个 TypeRef 和 8 个 MemberRef。已从元数据引用列、签名、IL、异常区域及属性数据核对，这些行只在被省去的引用组内互相引用。 两侧按方法签名核对参数行、封送描述、方法标志、调用和分支。PE 加载结构、字段初值及必要资源逐项回读。

原件的托管资源表为空。UI 由 IAddInControl.get_AddInUI 返回，交付证据记录调用点。对照件保留原公开强名称身份和签名槽，使用空签名。GAC 加载、签名策略及宿主行为留待 Windows 重建对照。

解包后运行 python -B build.py --out fresh。证据位于 evidence，工具、原始目录和重编指纹见 receipt.json。
