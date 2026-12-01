# AspenTech.NGP.PhysicalProperties.dll 静态复验

安装来源为 `C:\Program Files\AspenTech\APrSystem V15.0\Engine\Xeq\AspenTech.NGP.PhysicalProperties.dll`，归属 Aspen Plus / Aspen Properties 共享组件。原件为 4,150,824 字节，文件版本和产品版本均为 41.0.0.39。主干基线 `27eab076942352ad057db9afadc3af8ee78120dc`。按完整指纹核对本地及主干 84 行搁置表，表指纹同为 `d5c0e8e9d61f0f8153f54df440ac8d890768208a2c9ece8cd42785d9b966c906`，本件未命中。组内范围记录亦未发现许可组件引用或相关类型。

| 对象 | SHA-256 |
| --- | --- |
| 安装原件 | afe464d6c72920c6842d1018e7c32955b56427d12389b61da301b4ebd521cce2 |
| 首次改用新文件写出的回编件 | ee7c368830b83af878893f9b0095f566b333ceb8771fee99a7276756b0a30f54 |
| 修正后两次独立空目录构建 | 898b14dc18ed3b09a815df57609730bae0d4fd21bdb5449d79935460ca222869 |

## 冷建及差异修复

复用已导出的可编辑 IL、嵌入 XML 和 Win32 .res。build.py 让 Cecil 写到构建临时目录，读取后在用户指定的新输出目录创建文件，完成 PE 头最终写出。原先就地截断 DLL 的 Errno 22 已排除。初次完备回编发现 5073 个方法的空局部变量初始化位丢失，原件和首轮回编的其他方法体字段全部相同。按原件 MethodDef 令牌恢复 IL 中的 .locals init ()，清单见 init-locals.json。另核实 RefSafetyRulesAttribute 构造的 int32 参数原本无名，ILAsm 会合成参数名，已在本件构建入口恢复其空名。

在 delivery 下运行下列命令构建。build.json 指定工具指纹，输出为新目录。完整输入为 build.py、build.json、source/orig.il、source/orig.res 与 source/AspenTech.NGP.PhysicalProperties.IPOFF.xml。首次与重复构建日志分别见 cold-build.json、repeat-build.json。

```powershell
python -B build.py --cecil $cecil --out $newDirectory
```

## 静态读回

- 两侧 5,099 个类型、16,511 条声明、10,876 个方法、115 个异常区均已对照。10,872 个方法有 CIL 体，方法头、指令、操作数、局部变量与异常区逐方法读回一致。其余 4 项属于泛型委托 LazyFactory 的 Instantiater 类型，为 CLR 提供的 .ctor、Invoke、BeginInvoke 和 EndInvoke。无 P/Invoke 方法。
- 程序集和模块身份及属性、程序集引用、190 个 TypeRef、680 个 MemberRef、类型和方法这 9 项绑定投影均相同。逐方法结果见 method-map.json.gz，计数与绑定摘要见 result.json、comparison-binding.json。
- 唯一托管嵌入资源 AspenTech.NGP.PhysicalProperties.IPOFF.xml 为 Public，长度 70,116 字节，两侧 SHA-256 均为 af6132857f1936165b22ed0fb3a9591971cf334288ec155e18fe30755c9a486e。Win32 VERSION 资源为 1,162 字节，SHA-256 为 58e7e9999fb04aaca1adc1c8af13c114b34078a1d3eb6c6f3a2e7028cf727643。无 FieldRVA 数据。
- PE32+ AMD64，无托管入口、本机入口、导入、导出、重定位、TLS 或 R2R 头。加载相关 PE 字段和节权限、安全声明均已比对。原件有 128 字节已填充强名槽，CLI flags 0x9，PE 证书目录 10,280 字节。回编件保留相同完整公钥与令牌 e574bde13442307a，128 字节强名槽全零，CLI flags 0x1，证书目录为空。编译布局、时间戳与校验和的差异另见 comparison-pe.json。

已知冷建及静态声明差异闭合，交 07 组主理核准分类。原件、候选均未运行。厂商签名验证、运行时装载、外部依赖行为和数值对照留待后续 Windows 验证阶段。
