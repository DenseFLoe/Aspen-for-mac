# AspenTech.NGP.Document.dll 静态回编复验

产品为 Aspen Plus 与独立 Aspen Properties 的共享组件。安装来源为 `C:\Program Files\AspenTech\APrSystem V15.0\Engine\Xeq\AspenTech.NGP.Document.dll`。文件版本及产品版本均为 41.0.0.39，程序集版本为 41.0.0.0。主干基线为 `27eab076942352ad057db9afadc3af8ee78120dc`。按完整原件指纹核对本地与主干 84 行搁置表，两表指纹相同，该件未命中。

| 对象 | SHA-256 |
| --- | --- |
| 安装原件 | 23474fed3c993ea9196af47501bf5797fde4575971c8b3ba90b86761b298bb1d |
| 本轮两次空目录构建 | 29b648454d71aeb1926d2462f1f9e91f16d39521390f01873973e39f3b78d17b |
| 修复前回编件 | 39da49b5cb4f554f89a8179257a0e1c7df678f3cc4c230c1e3245da7b5648018 |

## 构建与差异修复

构建输入为 delivery 目录下的五个文件。Python 3 调用固定指纹的 Framework64 ILAsm 和 Mono.Cecil，工具指纹见 build.json。从 delivery 运行下列命令，输出位置须为新目录。构建只读取 IL、Win32 资源和本件构建配置。

```powershell
python -B build.py --cecil $cecil --out $newDirectory
```

原件 MethodDef 0x06000002 为 RefSafetyRulesAttribute 的 .ctor(int32)，原件没有参数名称。初版 ILDASM 生成 A_1，直接省略名字后 ILAsm 又生成 A_0。当前 IL 显式保留无名参数，Cecil 写出前按构造签名清空合成名字。原件还有一个 mscorlib 范围的 System.Runtime.InteropServices.CharSet TypeRef，初版重编缺此一行。metadata_source.py 根据 build.json 在生成的 CLI 元数据中追加此声明，沿用同程序集和命名空间的 GuidAttribute 作用域，保持原有引用令牌。该表项单独保留，没有人为增加使用它的方法、调用或字段。

## 双侧读回

376 条声明全等。双方均有 42 个类型、256 个方法、123 个 CIL 方法体、8 个异常区、104 个 TypeRef 和 191 个 MemberRef。方法头、指令、操作数及异常区逐方法读回相等，方法差异为零。证据见 method-map.json、comparison-method-differences.json 与 comparison-binding.json。程序集与模块属性、程序集及成员引用、方法与类型的绑定投影全部相等。

双侧 interop 文件记录全部 133 条无方法体声明。其中 132 条是 33 个 System.MulticastDelegate 子类型的 CLR 运行时声明，均无 TypeAttributes.Import。它们各有构造、Invoke、BeginInvoke、EndInvoke。另一条是 P/Invoke，模块为 AspenTech_NGP_Managed2Unmanaged，入口为 M2UnmBridgeAPI_SetManagedDel，ImplMap 标志 0x0100（CallConvWinapi），方法带 PreserveSig。参数 stCallBack 按值传入顺序布局的 StrutOfDelegates，未附参数级显式封送描述；结构的 31 个实例字段及顺序均已比对。在无方法体声明中共读回 22 条 LPStr 封送记录。两侧互操作投影逐项相等。外部模块实现及运行时回调行为留待 Windows 对照阶段。

AMD64 PE32+、ILOnly、无本机入口、PE 导入、重定位、导出或 R2R 头。无托管资源，Win32 VERSION 资源 1102 字节，双方指纹均为 26613bb800ca335471164f37032dcc4380d67b7bd13a31e967c143f3c1723cfd。装载相关 PE 字段、节权限、托管入口和声明式安全数据的双侧记录见 comparison-pe.json、comparison-security.json 及 result.json。

原件 CLI flags 为 0x9，具有已填充的 128 字节强名槽及 10280 字节 PE 证书目录。回编件 CLI flags 为 0x1，保留相同完整公钥、令牌 e574bde13442307a 和全零的 128 字节槽，PE 证书目录为零。该冷建结果无厂商签名。文件校验和、时间戳和元数据布局也发生了变化。原件与候选均未执行，签名链、运行时装载和外部绑定行为未实测。

## 复核状态

源码、方法、元数据与静态互操作接口的已知差异均已复核闭合。签名及行为边界如上。组内完成双侧读回，提交 07 组主理核准分类。再次核对可运行本组 readback.py（复用 07/prepare-comparisons.py 中的读回函数），并分别对安装原件和回编件运行 interop.ps1。运行命令见 commands.ps1。
