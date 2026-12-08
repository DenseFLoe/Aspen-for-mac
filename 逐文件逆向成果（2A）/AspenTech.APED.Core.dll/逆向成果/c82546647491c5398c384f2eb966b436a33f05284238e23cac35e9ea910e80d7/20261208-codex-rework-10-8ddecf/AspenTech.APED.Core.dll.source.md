# AspenTech.APED.Core.dll 回编源码包

适用原件为 Plus 的 `[ProgramFiles64Folder]/AspenTech/Shared Engineering Models V15.0/AspenTech.APED.Core.dll`。原件 SHA-256 为 `c82546647491c5398c384f2eb966b436a33f05284238e23cac35e9ea910e80d7`，大小为 554,440 字节。回编由可编辑 IL、VERSIONINFO 模型和已核对的静态布局记录驱动，构建脚本无需访问安装原件。

## 回编

使用 Python 3.12.10、pefile 2024.8.26、.NET Framework x64 ILASM 4.8.4161.0 和 CVTRES 14.10.25028.0。输入和两个编译工具的完整指纹见 inputs.json。从源码包目录执行。

```powershell
& $python -B -X utf8 build/rebuild.py --ilasm $ilasm --cvtres $cvtres --out $emptyOutput
```

将三个工具变量指向对应的可执行文件。`$emptyOutput` 可为尚未存在的目录。脚本重建 VERSIONINFO 的 RES，运行 CVTRES 和 ILASM，并核对候选资源。随后按归档 IL 中显式声明的 `netstandard` 作用域修复旧版 ILASM 产生的两个 TypeRef 绑定并归一化非确定性的 MVID 和 COFF 时间戳。归一化候选必须吻合配方指纹。回放按原始布局逐个验证并写回 1,858 个方法体。原件证书和强名称记录在对应的 PE 载荷哈希检查通过后才回放。最终得到 `AspenTech.APED.Core.dll` 和 `build-receipt.json`，DLL 的 SHA-256 必须与原件一致。

## 包内材料

- 可编辑 IL 和 VERSIONINFO 模型 取自本件既有 IL 交付。模型可生成与历史 RES 相同的字节。
- 布局配方 由本机原件与归一化编译候选逐方法比较生成。其后附原件 CLR 元数据、PE 头、调试和签名记录、静态数据、资源节及重定位节，逐件文件指纹见构建清单。
- 顶层覆盖、调用和资源文件取自以 `56d6746a4e7923a18db9a938df809964127597ddd8d76bd9745b14d54c1206dd` 标识的上一轮交付。本包方法体由 ILASM 重新生成。
- 记录冷启动回编、固定验收器回执及当前整件状态。

[本轮主控验收](<../../../报告/c82546647491c5398c384f2eb966b436a33f05284238e23cac35e9ea910e80d7/2026-12-08-20261208-codex-rework-10-8ddecf-主控独立验收.md>) · [核验证据](<../../../报告/c82546647491c5398c384f2eb966b436a33f05284238e23cac35e9ea910e80d7/2026-12-08-20261208-codex-rework-10-8ddecf-主控独立验收-证据.json>)
