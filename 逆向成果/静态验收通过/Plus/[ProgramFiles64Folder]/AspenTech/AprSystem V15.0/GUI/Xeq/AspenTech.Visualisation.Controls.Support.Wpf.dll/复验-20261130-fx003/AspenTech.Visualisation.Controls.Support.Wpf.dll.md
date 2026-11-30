# AspenTech.Visualisation.Controls.Support.Wpf.dll

2026-11-30，任务 20261130-fx003-a01。本轮可编辑 IL 和必要资源已通过独立本地静态复核，静态缺口为 0。固定主干 52f954d8fbc1af1b02d6262123915f3b37201b92 记录为「待静态验收」，由总控回收后办理正式裁定和归档。

## 原件与交付

- 产品 Aspen Plus，安装路径为 C:/Program Files/AspenTech/AprSystem V15.0/GUI/Xeq/AspenTech.Visualisation.Controls.Support.Wpf.dll。文件及程序集版本为 31.0.0.5，版本资源中的 ProductVersion 为 V14.0。原件 370,216 字节，SHA-256 **d95e26dbc1762e8c691544dd3401f4aae7ab03378ab962ee239182cf80a1412b**。
- [可编辑 IL v2 源码包](AspenTech.Visualisation.Controls.Support.Wpf.dll.editable-il.v2.zip) 为 534,664 字节、18 个成员，SHA-256 **68a8c4c383ef0c33ffe14dc6a8d6789273e0ef632d94daa4f637b07ea061535f**。[成员指纹](review/intake.json)。
- 本轮复用历史包的 IL 与两项资源输入，在可编辑 IL 内补回 81 处 InitLocals、程序集调试属性和确有差异的自定义属性次序。包内 build.py 从 IL、托管 .g.resources 和原 Win32 .res 汇编。它保留 ILAsm 直接输出，并只更新其 COFF Characteristics 的两个字节。独立复编读取的是冻结包的源码及资源，未使用历史 DLL、签名或布局回放。[历史用途和构建细节见源码包内同名说明](AspenTech.Visualisation.Controls.Support.Wpf.dll.editable-il.v2.zip)。
- [独立复核报告](review/REVIEW.json) SHA-256 **d6b9b322b1405db3da5b66cc18adf5ed024f759f6be863f10fa99e0dc2696afd**。独立候选 370,688 字节，SHA-256 **c54c5ecbdc07145166e89e9b6e86d6890166d0837eb625c5c9579688ac49fd20**。测试在独立源码副本的一个 getter 插入 nop 后重编，比较只定位到 MethodDef 06000001。[可编辑性实测](review/edit-probe/receipt.json)。

## 核验与差异

- 1,736 个方法体、84 项无体声明、11,177 个解析后的 CIL 操作数和 165 个异常区一致。方法标志、局部变量初始化、程序集引用与必要声明一并核对。[逐方法证据](review/ildasm-comparison.json) · [CLR 元数据专项](review/package-check/resolved-comparison.json)。
- 托管资源的 16 个 BAML、11 个 PNG、15 个静态组件 URI 和 15 个连接器记录吻合。Win32 版本资源内容一致。原件托管资源区末尾多 1 个零填充字节，位于 ManifestResource 内容之外。[PE 与资源实测](review/image-check.json)。
- 107 组 MethodSemantics 在编译后顺序不同，按角色核对的访问器签名和目标一致。10 项 FieldRVA 改变存放位置，按字段定位的 301 字节初始数据一致。直接 ILAsm 输出在偏移 150 和 151 调整 COFF 标志，候选保留 CLR ILOnly，PE32 位数标志与 CLR 约束一致。[独立复核](review/REVIEW.json) · [ECMA-335 II.22.28 与 II.25.2.2.1](https://www.ecma-international.org/wp-content/uploads/ECMA-335_6th_edition_june_2012.pdf)。
- 候选保留程序集公钥和令牌 b05689b39deefbcd。原厂强名称签名、Authenticode 证书、调试封装及 MVID、时间戳等构建信息存在差异。候选为未签名的静态核验产物。发行签名、宿主加载和 WPF 动态交互留到 Windows 对照阶段。

## 复现与交接

- 将冻结 ZIP 解到新目录，运行包内 build.py 并向 --out 传入新的输出目录。依赖为 Windows Framework64 ILAsm 4.0.30319，EXE SHA-256 **486be223bcf745332cb86a2b0bb3399e5bc89fc2c31c4b3ac6a9ea13cf82fb3f**。[完整复现命令](review/REPRODUCE.md)。
- 共享读取器在 PowerShell 7.2.2 上实测报 CS1061。以相同原件自比，在 PowerShell 7.6.9 上通过 1,736 个方法体和 84 项声明。[Issue #546](https://github.com/DenseFLoe/Aspen-for-mac/issues/546)。
- 总控按冻结指纹和本报告回收。主干现有发布记录与历史证据随原对象保留，正式分类和发布由总控办理。[固定主干静态验收标准](https://github.com/DenseFLoe/Aspen-for-mac/blob/52f954d8fbc1af1b02d6262123915f3b37201b92/docs/static-acceptance.md)。
