# System.Text.Encodings.Web.dll

产品归属为 Plus / Properties，文件版本为 8.0.23.53103。主干基线为 `27eab076942352ad057db9afadc3af8ee78120dc`，原路径为 `逆向成果/待静态验收/Plus/[CommonFilesFolder]/AspenTech Shared/System.Text.Encodings.Web.dll`。本机对照原件位于 `C:\Program Files\AspenTech\Aspen Plus V15.0\GUI\Xeq\System.Text.Encodings.Web.dll`，大小 79,024 字节，SHA-256 为 `e9c4f5eed186cb129c527c4b8d67d163ea2f2396e9d8b96e30b5e7c12203ce84`。

## 静态验收

源码包含可编辑 CIL、CLR 元数据声明、托管资源、Win32 版本资源及冷构建脚本。单独解包后使用 Core ILAsm 9.0.23、CVTRES 14.10.25028.0 重新组装。ILSpy 9.1 双侧读回 461/461 个方法定义。另用 System.Reflection.Metadata 逐条核对 455 个实现的指令、目标、方法头、栈、局部变量及 3 项异常处理，剩余 6 个定义在原件及候选均只有声明。

物理 Param 表共 430 行，已区分缺行、空名称和标志。180 条自定义属性的归属、构造器、数据和同一归属内的顺序相同。3 个初始化静态字段共 8,480 字节，按所属字段、解析类型和该类型的完整声明长度，分别核对源码数据、原件和候选。全部 2 项托管资源及 Win32 版本资源按身份和内容一致。

对原件涉及的 26 种 CLR 元数据表逐行解析，双方记录按语义身份和重数一致。 归档候选符合本次托管静态检查范围。原件含厂商签名，冷构建产物为未签名副本。Windows 安装、实际运行和调用结果在后续重建阶段验证。

## 交付指纹

| 文件 | 字节 | SHA-256 |
| --- | ---: | --- |
| System.Text.Encodings.Web.dll.20261201-static-v2.zip | 83,416 | `3a2bc13f860753310452bc2eada57fc53de9ee88709c42f556af24d1e83b08a7` |
| System.Text.Encodings.Web.dll.核验证据.zip | 34,582 | `5ac26d894b316d3a89e48f8f4e418e04acbaa52baaef66b7be62aa46a22e843d` |
| 本轮冷构建 System.Text.Encodings.Web.dll | 71,680 | `81b5f320579102ca8569df4fb1ae9e06f73cfd7435a0c0c356c9aec771564cdc` |

每次组装均可能生成新的 MVID 及时间戳。比较命令、核验边界和每种证据的位置见同目录的《本轮核验》。
