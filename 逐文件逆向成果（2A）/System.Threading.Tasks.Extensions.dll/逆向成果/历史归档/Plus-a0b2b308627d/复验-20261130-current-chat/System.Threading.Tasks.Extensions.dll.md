# System.Threading.Tasks.Extensions.dll

整件静态验收通过，待 GitHub 主干归档。安装文件版本 4.6.28619.1，SHA-256 4f81ffd0dc7204db75afc35ea4291769b07c440592f28894260eea76626a23c6，大小 25984 字节。实装路径 C:\Program Files (x86)\Common Files\AspenTech Shared\System.Threading.Tasks.Extensions.dll。主干基线 4f4fbd5c743e5d6a1317f0921a138128285ec47f，原对象路径 逆向成果/待静态验收/Plus/[CommonFilesFolder]/AspenTech Shared/System.Threading.Tasks.Extensions.dll。

从可编辑 IL 与资源在两个空目录重新组装。对齐 26 个类型、110 个方法或声明，其中 104 个 CIL 方法体和 4 个异常子句。程序集、模块、属性、引用、类型、方法、参数、局部与异常的九类投影均相同。方法 RVA 和元数据令牌编号的差异可由核验记录定位。恢复 DebuggableAttribute 与 ValueTask<T>.Equals(ValueTask<T>) 的空 .locals init ()。ILSpy 110 项方法或声明均一致。原件与回编件均无嵌入的 CLR 资源。

原件与组装件的 Win32 版本资源逐字节相同。PE32 平台、节内存属性、栈堆配置、mscoree.dll!_CorDllMain 入口绑定及重定位等同。构建脚本只写入相应 COFF 与 DLL 加载位。候选保留公开程序集身份和 128 字节零填充强名槽。发行签名与宿主加载留待 Windows 对照。

从解包目录运行 python -B build.py --out fresh-build。构建只读取包内的可编辑 IL、资源与构建字段。ILAsm 4.8.4161.0 的 SHA-256 为 486be223bcf745332cb86a2b0bb3399e5bc89fc2c31c4b3ac6a9ea13cf82fb3f。现用比较器对布局差异返回 inconclusive，逐件结论依据为两次 Cecil 投影、ILSpy 与直接 PE / 资源读回。

历史来源 ZIP SHA-256 12d313f282c335ca78050fecd35afbd1b5d3cab863215af15ce1aa6149fcf472。本轮复用其中可编辑源码和资源，另用现场 ILDasm 导出核对。交付包只包含源码、资源、构建入口与此次核验证据。
