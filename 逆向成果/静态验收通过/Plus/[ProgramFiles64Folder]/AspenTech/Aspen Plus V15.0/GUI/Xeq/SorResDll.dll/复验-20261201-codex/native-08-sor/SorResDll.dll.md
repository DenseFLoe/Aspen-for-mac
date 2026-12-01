# SorResDll.dll 整件静态验收

原件属于 Aspen Plus V15.0，安装于 `C:\Program Files\AspenTech\Aspen Plus V15.0\GUI\Xeq\SorResDll.dll`。原件无 PE 版本资源，长 30,760 字节，SHA-256 为 `6ef1eed0e3368c4cceb9ae81497aa01de113d625bb0a5c253a9ef097014130c8`，本机和主干搁置表均未命中。

八项源码和资源输入从空目录生成 20,480 字节的无签名 AMD64 PE，SHA-256 `7e58151d2cd2f0ab445be3842ab7f5efcc6dee554d6cb78bc3830f4e0188a13d`。两侧六个 PE 节逐字节一致，保留 RVA 0x2B40 的入口、4 个导出、9 库 51 项导入、71 条运行时函数记录、37 份展开及 37 项 DIR64。独立复核了 6 个链式展开父记录、4 张 C 异常范围表、GS 和 FH4 记录及正负基址偏移。

`SetInstance` 在另一个非零句柄请求下清空旧缓存并保留旧句柄。资源查询保留 ID 到键的转换、缓存查找、COM 调用、文本转换和回收。独立复核后更正了三个汇编符号名称，分别对应普通字节拷贝、缓存节点插入与平衡、提供方输出转换，冷构建指纹保持一致。实际文案由 COM 资源提供方返回，宿主安装、接口调度和返回正文留待 Windows 对照。

唯一资源是 1033 语言的 381 字节 manifest。POGO 中 `.rsrc$02` 记录的 384 是包含对齐的目标组长度。前轮误计为跳表的字段在完整布局中分别归入装载配置、POGO、展开或导出记录。复验覆盖了四个导出及这些静态数据引用。

无签名候选移除原件偏移 0x5000 起的 10,280 字节证书，更新安全目录和校验和。本轮未加载或执行原件或候选。

## 复现

将交付包解到空目录，用 Python 3 和含 GNU as、objdump、objcopy、nm、windres 的 MinGW x64 工具链构建。

```powershell
python -I -B build_image.py <工具链 bin 目录> SorResDll.rebuilt.dll
```

逐节、逐资源、导入导出和异常记录见包内证据。独立复核的输入指纹、命令和实测位于 `independent/`。
