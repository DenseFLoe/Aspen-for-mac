# AspenTech.AspenPlus.HybridModelUtilities.dll

本轮 20261130-f06 按固定主干 `cf14dbe344f4d0edafa6e4374d4f14d74acfb025` 的静态验收标准核验。v3 可编辑 IL 交付已从两个独立空输出目录重建，推荐归入「静态验收通过」，交总控裁定和发布。主干回读状态为「待静态验收」。

| 对象 | 记录 |
| --- | --- |
| 产品及版本 | Aspen Plus V15.0，文件和程序集版本均为 `41.0.0.614` |
| 本机原件 | `C:\Program Files\AspenTech\Aspen Plus V15.0\GUI\Xeq\AspenTech.AspenPlus.HybridModelUtilities.dll`，55,336 字节 |
| 原路径 | `[ProgramFiles64Folder]/AspenTech/Aspen Plus V15.0/GUI/Xeq/AspenTech.AspenPlus.HybridModelUtilities.dll` |
| 原件 SHA-256 | `5ceedafa6847d1f3825b30cbb3426cdb163d2673952ecd23a5c31c984db3b6ea` |
| v3 源码包 SHA-256 | `c75808ddd4e1fc09d9f4d27848fa4a28e609abc4fd79684f661fc1c5b7fbf3de`，101,931 字节，22 个成员 |
| 历史 v2 包 SHA-256 | `49a676b6ec2bfd296d08e1f33568ab47ac169b7fde61fa2f41edec71adc576d6` |

## 源码来源与已解决差异

v3 接续 v2 的可编辑 IL 和两项托管图标，沿用历史 C# 构建的 Win32 版本资源输入。历史 v2 的同哈希产物依赖原件 PE、元数据、调试和签名材料的布局回放。v3 的组装输入为包内 IL、图标、版本资源和构建脚本。ILAsm 完成新组装后，脚本用候选自身的资源数据重新对齐托管资源流。验收时才把原件传给比较入口。

v3 恢复了程序集的 `DebuggableAttribute` 和两处空局部表的 `InitLocals` 标志，对应原件令牌 `0x0600004B` 和 `0x06000057`。历史 v2 的独立复核已记录这两个方法头依赖配方恢复。v3 以 IL 声明产生相同标志。重新对齐后的托管资源流为 2,472 字节，两张图标和 Win32 VERSIONINFO 载荷均与原件一致。

旧 C# 回编按生成的闭包名称重配后，200 个定义全部配对，172 个方法文本一致，仍有 28 处文本差异。其中两处为捕获字段名变化，其余 26 处均在 `ModelLibraryManager`。历史 C# 回编的两个资源区载荷已核对。其整件语义仍待核实，本轮判定依据 v3 IL 源码。

## 独立静态复核

两次构建都覆盖 200 个方法定义，其中 127 个有 CIL 实现，73 个仅声明。独立 ILDasm 和结构读回覆盖 51 个异常子句，包括 11 个 catch 和 40 个 finally。按签名与引用身份复核的 IL、托管和 Win32 资源、加载元数据及程序集引用一致。单独更改一个 Win32 VERSIONINFO 字节的对照只报该资源差异，200 个方法仍匹配。包内另记录了省略 DebuggableAttribute 的对照及空 InitLocals 的复现。 [#517](https://github.com/DenseFLoe/Aspen-for-mac/issues/517) · [#534](https://github.com/DenseFLoe/Aspen-for-mac/issues/534)

重建产物为无签名构建，原厂 Authenticode 证书和 CodeView 调试记录未进入源码包。MVID、时间戳、令牌编号、物理布局及两处特性枚举顺序有构建差异。发布用二进制的签名、部署策略和产品运行表现留到 Windows 对照阶段。

复建与比较命令见源码包同名说明和本轮 `RESULT.json`。独立报告、逐成员指纹和复现实测由 `RESULT.json` 绑定到同一候选 SHA-256。下一步由总控核定范围并按主干规则归档。
