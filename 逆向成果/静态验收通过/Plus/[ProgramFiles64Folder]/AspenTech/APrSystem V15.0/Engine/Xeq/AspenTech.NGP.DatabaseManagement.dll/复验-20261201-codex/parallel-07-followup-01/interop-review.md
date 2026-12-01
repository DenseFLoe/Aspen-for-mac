# AspenTech.NGP.DatabaseManagement.dll 静态复验

本件属于 Aspen Plus / Aspen Properties 共享组件。安装路径为 `C:\Program Files\AspenTech\APrSystem V15.0\Engine\Xeq\AspenTech.NGP.DatabaseManagement.dll`，文件与产品版本均为 41.0.0.39。主干基线 `d2a7638e613fcb2c661326818fbbf07c05f6f358`。本地及主干的搁置表 SHA-256 均为 d5c0e8e9d61f0f8153f54df440ac8d890768208a2c9ece8cd42785d9b966c906，84 行，完整原件指纹未命中。

| 对象 | SHA-256 |
| --- | --- |
| 安装原件 | ad76d0a05d63cc676d920ec5e35fc92cee86a87a0e4856d388bc2ddc45526145 |
| 修正后两次空目录冷建 | 49650514562dd5e463d0464e122280e8918526c7912ceca58bd5c10817820c4c |

## 声明修复与读回

原件 RefSafetyRulesAttribute 的 .ctor(int32) 参数无名，先前的 IL 文本保留了 ILDASM 合成的 A_1。已将可编辑 IL 改成无名参数，同时在 Cecil 写出前清除 ILAsm 自动补入的名称；按类型、构造函数及 int32 签名限定本项修改。两次空目录冷建获得相同指纹。用 Python 3 在 delivery 下执行以下命令。输入为 build.py、build.json、source/orig.il、source/orig.res。ILAsm、Mono.Cecil 指纹见 build.json。

```powershell
python -B build.py --cecil $cecil --out $newDirectory
```

原件与修正件重新独立静态读取。363 条声明、19 个类型、179 个方法、105 个 TypeRef、291 个 MemberRef，以及程序集、模块、引用、类型与方法的全部 9 项投影相等。176 个 CIL 方法的方法头、局部变量、指令、操作数和异常处理均相等，含 35 个异常区。另 3 项为 IApedDataSource 接口的抽象属性访问器，双方声明一致。逐方法证据见 method-map.json 和 comparison-method-differences.json，声明及引用见 comparison-binding.json，无体方法见 original-interop.json 和 candidate-interop.json。

无托管资源或 FieldRVA 数据，唯一 Win32 VERSION 资源长度 1,162 字节，原件及回编件的 SHA-256 同为 e29d607638591d165049f623d0d846ce13868509e2ad102c2b48734961c9f647。PE32+ AMD64，ILOnly，无原生导入、入口、重定位或 R2R 头。安全声明、规范化 PE 装载字段与节权限一致。两侧完整公钥相同，原件 CLI flags 0x9 且填充 128 字节强名槽；候选 CLI flags 0x1，保留 128 字节空强名槽，无厂商证书。签名差异及 PE 目录见 comparison-pe.json。

## 发布范围与待验

对本件的安装文件、可编辑 IL、CIL 字符串及 Win32 版本资源进行了本地静态筛查。未命中认证凭据字段或赋值模式、认证连接串、已知令牌/私钥格式或许可组件标记。筛查结论和范围见 release-screen.json。拟移交本件构建输入、静态读回证据及此说明。其他资产不在交付清单内。

已知源码和声明差异闭合，交 07 组主理核准分类。原件与候选均未运行，Windows 装载和数据库访问行为留待后续实测。
