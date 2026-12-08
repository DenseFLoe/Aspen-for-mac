# Microsoft.Extensions.Hosting.Abstractions.dll

整件静态验收通过，待 GitHub 主干归档。安装文件版本 8.0.23.53103，SHA-256 1765c6147ed43b7ce3c0e98db3367791a3821def124775015bdce6278f9295c5，大小 51360 字节。实装路径 C:\Program Files\AspenTech\Shared Engineering Models V15.0\Microsoft.Extensions.Hosting.Abstractions.dll。主干基线 4f4fbd5c743e5d6a1317f0921a138128285ec47f，原对象路径 逆向成果/待静态验收/Plus/[ProgramFiles64Folder]/AspenTech/Shared Engineering Models V15.0/Microsoft.Extensions.Hosting.Abstractions.dll。

从可编辑 IL 与资源在两个空目录重新组装。对齐 33 个类型、121 个方法或声明，其中 70 个 CIL 方法体和 10 个异常子句。程序集、模块、属性、引用、类型、方法、参数、局部与异常的九类投影均相同。方法 RVA 和元数据令牌编号的差异可由核验记录定位。恢复 DebuggableAttribute，显式声明 PE 的 DLL 特性。ILSpy 的两处差异分别是 StartAsync 和 StopAsync 上的 ExtensionAttribute 显示次序，属性所有者、构造器和值相同。两个托管资源有效载荷逐字节相同，资源目录的 8 个差异字节均为零填充。

原件与组装件的 Win32 版本资源逐字节相同。PE32 平台、节内存属性、栈堆配置、mscoree.dll!_CorDllMain 入口绑定及重定位等同。构建脚本只写入相应 COFF 与 DLL 加载位。候选保留公开程序集身份和 128 字节零填充强名槽。发行签名与宿主加载留待 Windows 对照。

从解包目录运行 python -B build.py --out fresh-build。构建只读取包内的可编辑 IL、资源与构建字段。ILAsm 4.8.4161.0 的 SHA-256 为 486be223bcf745332cb86a2b0bb3399e5bc89fc2c31c4b3ac6a9ea13cf82fb3f。现用比较器对布局差异返回 inconclusive，逐件结论依据为两次 Cecil 投影、ILSpy 与直接 PE / 资源读回。

历史来源 ZIP SHA-256 66af72573208fca3cd4051b0366599e81a968696f8a9d8c2d6a7b4f7398fc370。本轮复用其中可编辑源码和资源，另用现场 ILDasm 导出核对。交付包只包含源码、资源、构建入口与此次核验证据。
