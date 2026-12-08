# fug.dll 整件静态验收

原件属于 Aspen Plus V15.0 的 AMSystem，安装路径为 `C:\Program Files\AspenTech\AMSystem V15.0\Bin\fug.dll`，没有独立的 PE 版本资源。原件长 30,800 字节，SHA-256 为 `dc609054dc5d3a2253a3f418f99a0e88178e7e77149af01dc9616b07b0117483`，两份搁置表均未命中。

## 整件对照

从可编辑 x86 汇编和结构化布局数据独立生成了 20,480 字节的无签名 PE。候选 SHA-256 为 `676aab90403c1145ba6b6ac0d2a89e27c60e92cfdc48ec643c38eabf038ed7cb`。主核对和独立空目录复跑得出相同指纹。

- 四个 PE 节各 4,096 磁盘字节，与原件逐字节一致，覆盖 2,242 字节的有效代码区、导入和导出表、相态工作区和 CRT 初值以及基址重定位。第一次复核恢复的气相、液相栈探测均已接入整件，且保留相同的函数入口和原始操作数。
- RVA 0x17A9 装载器入口、四个导出名及双相别名、五个 DLL 的 16 项导入、106 项 HIGHLOW 均一致。用正负基址偏移静态重定位后，四节仍逐字节一致。IDA 归档的 24 个入口、直接转移和 20 个间接转移均可回读。两边资源、异常、TLS 与 Load Config 目录皆为空。
- 旧 C 候选存在的栈帧偏移和初值差异在本版已消除。四个初值 `0xFFFFFFFF` 及其偏移，从生成候选原始映射单独读回。初始化、挂接计数、退出回调逆序和释放保留在同一组指令中。
- 两个求解导入的名称、IAT、23 个实参的次序、相对工作区地址及返回后的检查一致。本件静态比较覆盖调用边界，外部求解器的运行和数值结果留待 Windows 对照。

文件差异为移除原件从偏移 0x5000 开始的 10,320 字节 Authenticode 证书表，并更新 PE 校验和及安全目录。Windows 发行信任和加载行为留待运行阶段核对。本轮只静态读取两份文件，未加载原件或候选。

## 复现

包内 `fug.dll.s`、`image.json`、`build.py` 是完整构建输入。空目录解包后，用 Python 3 和 GNU MinGW i686 工具链运行。

```powershell
python -I -B build.py <包含 as.exe、objcopy.exe 和 objdump.exe 的目录> fug-rebuilt.dll
```

`verify.py` 凭原件安装路径和本机、主干的两份搁置表快照生成 `evidence.json`。独立复核使用另一套 PE 解析与指令解码，记录在包内 `independent/`。构建输入、两侧结构和验收证据的指纹见包内 `manifest.json`。
