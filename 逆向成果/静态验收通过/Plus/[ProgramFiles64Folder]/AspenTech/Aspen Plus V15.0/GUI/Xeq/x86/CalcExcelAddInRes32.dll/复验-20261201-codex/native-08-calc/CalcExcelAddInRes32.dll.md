# CalcExcelAddInRes32.dll 整件静态验收

原件属于 Aspen Plus V15.0，文件版本 41.0 Build 614，安装于 `C:\Program Files\AspenTech\Aspen Plus V15.0\GUI\Xeq\x86\CalcExcelAddInRes32.dll`。安装原件为 27,176 字节，SHA-256 为 `3bfe609cd8bcb0c0abdde6e1160df971dd4a073b67e3e2b15e78a2e62d96a343`，两份搁置表均未命中。

九项可编辑输入从独立空目录生成 16,896 字节的无签名 PE32，SHA-256 `2d0e3cc39793cddad7aca0c887730dcbd04fb3d7dca8c1da70e43fb79c57202e`。原件入口 RVA 0x1F9D 和候选相同。五个 PE 节逐字节一致，包含 6,833 字节的有效代码、七库 39 项导入、四份资源、303 项 HIGHLOW 和一个 ABSOLUTE 填充。正负基址偏移下的静态重定位结果一致。Load Config 的目录长度和结构内长度分别为 64、192 字节，四个 SafeSEH 目标和三套 C++ FuncInfo 清理动作均保留。

唯一导出位于 0x1600，按 x86 cdecl 接收无符号 ID，返回缓存拥有的字符缓冲区。复验覆盖首选语言与英语回退、未使用的栈槽、树插入和清理、模块附加与分离。四份 PE 资源由 RC 和 manifest 回编，与原件的类型、ID、1033 语言和内容一致。VERSIONINFO 的 `OriginalFilename` 保留其原文本。

候选清除安全目录和 Authenticode 证书并重算校验和。共六个头字节发生变化，另移除从文件偏移 0x4200 开始的 10,280 字节证书。Windows 信任策略、加载行为和实际语言切换留待 Windows 重建对照。本轮未加载或执行原件或候选。

## 复现

将交付包解到空目录，用 Python 3 和含 GNU as、objdump、objcopy、nm、windres 的 MinGW i686 工具链构建。

```powershell
python -I -B build_image.py <工具链 bin 目录> CalcExcelAddInRes32.rebuilt.dll
```

构建入口仅读取同包汇编、布局记录和资源源文件。包内列明构建输入和证据 SHA-256，`verify_image.py` 生成主核验 JSON，独立空目录复核材料放在 `independent/`。原件证书和编译产物仅在本机证据路径保留。
