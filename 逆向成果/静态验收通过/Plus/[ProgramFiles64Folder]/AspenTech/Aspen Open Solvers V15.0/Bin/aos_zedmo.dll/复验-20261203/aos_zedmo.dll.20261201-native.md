# aos_zedmo.dll 原生源码包

来源为 Aspen Plus 和 Aspen Properties 共享安装的 aos_zedmo.dll，文件版本 41.0.0.11。原件 SHA-256 为 2ca9b7756229d0085e6ce0f63ada5dbd91276fb8d8395edc677f66c1f78e7079。

[源码包](aos_zedmo.dll.20261201-native.zip)为 4,174,523 字节，SHA-256 **56c57df773b7a9717f6fd390f11b9eea07edd07ca585315cb825f2ed70be7f85**。清单核对了 17 个列入的成员。主源码 aos_zedmo.dll.s 的 SHA-256 为 f73ea3557a67dd576fa2b046cf02fbcfcc40e439a9a26460fa5a235290872e92。

使用 Python 3.12.10 与 GNU binutils 2.47.20260726 在解包目录组装。将命令里的路径替换成包含 GNU as、ld、objcopy 和 nm 的绝对路径。

```powershell
python -B assemble_pe.py aos_zedmo.dll.s --binutils '<GNU-binutils目录>' --output fresh/aos_zedmo.dll
```

本轮在空目录从包内汇编、PE 布局和非执行数据复编，所得 1,103,912 字节与安装原件逐字节一致。[静态读回](evidence/static-readback.json)记录全部结构和可定位的关键路径。

ZIP 内早期说明提到的内联表回执适用于有执行区内联表的交付。此件的执行区有 0 张内联表，实际两张分派表位于只读数据节。这两张表的内容、读取位置和目标已在[静态读回](evidence/static-readback.json)的 non_executable_dispatch_tables 中核对。固定 RVA 处改动汇编时须同步维护受影响的跳转、异常展开及重定位。运行行为与宿主加载留待 Windows 对照。
