# System.Diagnostics.DiagnosticSource.dll

产品归属为 Plus / Properties，文件版本为 8.0.424.16909。主干基线为 `27eab076942352ad057db9afadc3af8ee78120dc`，原路径为 `逆向成果/待静态验收/Plus/[CommonFilesFolder]/AspenTech Shared/System.Diagnostics.DiagnosticSource.dll`。本机对照原件位于 `C:\Program Files (x86)\Common Files\AspenTech Shared\System.Diagnostics.DiagnosticSource.dll`，大小 189,104 字节，SHA-256 为 `1887592615fc08bbc91ad62307c8c11dfc14c45bf120d271d66be4a0d1a149a7`。

## 静态验收

源码包含可编辑 CIL、CLR 元数据声明、托管资源、Win32 版本资源及冷构建脚本。单独解包后使用 Core ILAsm 9.0.23、CVTRES 14.10.25028.0 重新组装。ILSpy 9.1 双侧读回 1224/1224 个方法定义。另用 System.Reflection.Metadata 逐条核对 1179 个实现的指令、目标、方法头、栈、局部变量及 93 项异常处理，剩余 45 个定义在原件及候选均只有声明。

物理 Param 表共 1641 行，已区分缺行、空名称和标志。1062 条自定义属性的归属、构造器、数据和同一归属内的顺序相同。3 个初始化静态字段共 288 字节，按所属字段、解析类型和该类型的完整声明长度，分别核对源码数据、原件和候选。全部 2 项托管资源及 Win32 版本资源按身份和内容一致。

候选的 TypeSpec 表有 237 行，原件有 231 行。新增 6 行是已存在的四种 IEquatable 泛型签名的物理重复，涉及两个方法泛型参数位置和两个类型泛型参数位置。全部元数据签名、IL 与异常处理引用经解析，原件与候选对四种签名各合计 10 处 GenericParamConstraint 引用，分布均为 2、2、4、2，其他入边为零。 归档候选符合本次托管静态检查范围。原件含厂商签名，冷构建产物为未签名副本。Windows 安装、实际运行和调用结果在后续重建阶段验证。

## 交付指纹

| 文件 | 字节 | SHA-256 |
| --- | ---: | --- |
| System.Diagnostics.DiagnosticSource.dll.20261201-static-v2.zip | 238,320 | `d2fd49453be0a9ad81d42a715f37c5782edc839dac1ea700220535c19fbe772d` |
| System.Diagnostics.DiagnosticSource.dll.核验证据.zip | 86,574 | `a734daea0be5df96912c1fcd59e357e9d7fa0e151d26a881884c3a88deb7a728` |
| 本轮冷构建 System.Diagnostics.DiagnosticSource.dll | 182,272 | `7d82b8b95fb223703c725a919eb1288e276823eb3a2c81fd35b5bdca5f852d5f` |

每次组装均可能生成新的 MVID 及时间戳。比较命令、核验边界和每种证据的位置见同目录的《本轮核验》。
