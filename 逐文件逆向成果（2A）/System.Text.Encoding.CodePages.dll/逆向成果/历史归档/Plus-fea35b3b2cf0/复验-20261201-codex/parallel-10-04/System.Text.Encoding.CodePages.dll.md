# System.Text.Encoding.CodePages.dll

产品归属为 Plus，文件版本为 8.0.23.53103。主干基线为 `27eab076942352ad057db9afadc3af8ee78120dc`，原路径为 `逆向成果/待静态验收/Plus/[ProgramFiles64Folder]/AspenTech/Aspen Plus V15.0/GUI/Xeq/System.Text.Encoding.CodePages.dll`。本机对照原件位于 `C:\Program Files\AspenTech\Aspen Plus V15.0\GUI\Xeq\System.Text.Encoding.CodePages.dll`，大小 766,224 字节，SHA-256 为 `b77ee852824a6e8098fbade000beb42ce9df32fa4189a00d5e7f472f6c6a5030`。

## 静态验收

源码包含可编辑 CIL、CLR 元数据声明、托管资源、Win32 版本资源及冷构建脚本。单独解包后使用 Core ILAsm 9.0.23、CVTRES 14.10.25028.0 重新组装。ILSpy 9.1 双侧读回 494/494 个方法定义。另用 System.Reflection.Metadata 逐条核对 486 个实现的指令、目标、方法头、栈、局部变量及 17 项异常处理，剩余 8 个定义在原件及候选均只有声明。

物理 Param 表共 496 行，已区分缺行、空名称和标志。115 条自定义属性的归属、构造器、数据和同一归属内的顺序相同。12 个初始化静态字段共 12,616 字节，按所属字段、解析类型和该类型的完整声明长度，分别核对源码数据、原件和候选。全部 3 项托管资源及 Win32 版本资源按身份和内容一致。

对原件涉及的 29 种 CLR 元数据表逐行解析，双方记录按语义身份和重数一致。 归档候选符合本次托管静态检查范围。原件含厂商签名，冷构建产物为未签名副本。Windows 安装、实际运行和调用结果在后续重建阶段验证。

## 交付指纹

| 文件 | 字节 | SHA-256 |
| --- | ---: | --- |
| System.Text.Encoding.CodePages.dll.20261201-static-v2.zip | 607,236 | `d424982fd2ad835e552f9ad9bf7a7d8bf9e695dee1c66c34fd31375735a28326` |
| System.Text.Encoding.CodePages.dll.核验证据.zip | 35,996 | `ec1f1bbc9e773ce90c047759fa6a6500b31568a87b164777e6a35190c7813fe8` |
| 本轮冷构建 System.Text.Encoding.CodePages.dll | 760,320 | `bf0c36164a2bacf04e197601d3591473d7c1ddecfe5c06845bb12e5f4d72ea7c` |

每次组装均可能生成新的 MVID 及时间戳。比较命令、核验边界和每种证据的位置见同目录的《本轮核验》。
