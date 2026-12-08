# strings.dll 整件静态验收

原件属于 Aspen Plus V15.0 的共享 GUI 资源组件，文件版本 41.0 Build 614，安装于 `C:\Program Files\AspenTech\AprSystem V15.0\GUI\Xeq\strings.dll`。原件为 45,096 字节，SHA-256 `30e5a41d8639d0fae92ed2fd7b963aaf4bf8703b6a9fced8e026071f785f06df`，本机和主干搁置表均未命中。

九项可编辑输入在独立空目录重建出 34,816 字节的无签名 AMD64 PE，SHA-256 `ec386efe0fac9fab39d74577104a5d977e1242be9b000d5a5299ff4ca20b1323`。两侧六个 PE 节逐字节一致，入口同为 RVA 0x2584。核对了 9 个导出、55 项导入、74 条运行时函数记录、37 份展开及 37 项 DIR64，正负基址偏移后的映射相同。

11 份资源逐字节一致。九个字符串块用编辑文本重新生成，覆盖 144 个槽，其中 134 个非空。版本资源和清单由 RC 回编。前轮补回的三段代码已进入整件，包括异常处理表指向的 0x256B 和 0x28A1，以及 0x1BF0 起的 47 字节替代调用路径。本件静态扫描未发现 0x1BF0 的普通直接入边，候选保留原件中的位置、指令和相关数据。

无签名候选移除偏移 0x8800 起的 10,280 字节证书，并重新生成校验和。公共前缀五个变化字节均位于校验和和安全目录。本轮未加载或执行任何 DLL。实际 Excel 或 Aspen 宿主加载与错误格式化行为留待 Windows 对照。

## 复现

将交付包解到空目录，用 Python 3 与含 GNU as、objdump、objcopy、nm、windres 的 MinGW x64 工具链构建。

```powershell
python -I -B build_image.py <工具链 bin 目录> strings.rebuilt.dll
```

包内有源码、逐资源和逐节指纹，以及独立复核的计划、脚本与结果。两个异常落点及原先未列出的 0x1BF0 区间可在 `independent/` 下直接复查。
