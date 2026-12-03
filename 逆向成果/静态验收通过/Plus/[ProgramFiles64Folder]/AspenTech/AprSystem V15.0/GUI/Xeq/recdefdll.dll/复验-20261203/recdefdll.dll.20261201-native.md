# recdefdll.dll 原生源码包

该包含可编辑 AMD64 GNU 汇编、重建脚本、区段布局、非执行 PE 数据和原版静态证据。安装来源为 AspenTech AprSystem V15.0，文件版本 `41.0 Build 614`。原件 SHA-256 `973a588a8a11a23db2064d9c64a19d464c30da692ff6d426b371008dd3d34394`。源码包 2,073,640 字节，SHA-256 `aac8792a6ab96c0314433e97eb67414ab7e792e445b47eebca0a9e50a66bb736`。

将源码包解压至空目录，运行以下命令并用安装原件逐字节比较。提供 GNU binutils 的本地目录。

```powershell
python -B -X utf8 assemble_pe.py recdefdll.dll.s --binutils <GNU-binutils目录> --output fresh/recdefdll.dll
```

本次冷建产物与原件完全一致。具体范围及待运行验证项见[逐件说明](recdefdll.dll.md)。
