# SetAppID.exe

本地整件静态复核通过。Properties V15.0 实装文件版本 5.0.0.0，大小 30,248 B，SHA-256 为 `96aae077e0f11b0c6f6c73963e743150f0e2ca086244ad86e879c3659849075a`。来源为 `C:\Program Files\AspenTech\Aspen Properties V15.0\Engine\Xeq\SetAppID.exe`。固定主干 `3f3539c146839c4e7dff2085e5deebd2ace0b7bd` 中为「待静态验收」，正式裁定与发布由总控办理。

## 交付和复编

`SetAppID.exe.v5-direct.zip` 为 58,641 B，SHA-256 为 `146be9f15d10c7e2f26f8c8d3f4fd7070acae2196ea119f947c586a268e82492`。包中有可编辑 IL、manifest XML、VERSIONINFO JSON、PE 字段声明、复编与核验入口。先用 CVTRES 生成 x86 COFF，再由 Core ILAsm 直接组装。构建入口按可编辑声明设置两个 PE 字段，原始编译产物和调整产物只在偏移 150、151、222 三个字节不同。历史 v3 的整件同哈希结果来自布局回放，历史包及报告指纹见任务回执。

独立空目录构建产物为 19,968 B，SHA-256 为 `47afcede4fc64a5c024da302b43f3571d702e51bc2e4ab3df708677985e005fd`。工具和实测命令见包内同名说明及归档的 `evidence/build/BUILD.json` 和 `evidence/commands.jsonl`。独立报告及全量本地证据清单位于任务目录 `review/v5/`。

## 核验范围

- 30 个 MethodDef 全数覆盖，含 23 个 CIL 方法体、7 项原有无体声明、1,275 条指令、3,351 个 CIL 字节、15 个异常子句和 13 种局部签名。216 个操作数的物理令牌重排按实际符号和作用域对应。四个空签名方法的 InitLocals 和两个 Excel COM 保留槽已原始读回。
- 元数据、Excel/COM 和 P/Invoke 静态绑定、加载所需 PE 字段、入口桩与重定位均相符。两项 Win32 资源的标识、语言、代码页和载荷均一致。源码生成的 1,428 B RES 与原件导出的 RES 逐字节一致。
- v5 按字段名及格式顺序写入 13 个固定版本字段，关闭 v4 暴露的键序缺口。倒序输入仍生成相同 RES。单独改动 `file_type` 后只改变 RES 偏移 140 的一个字节，比较器定位到版本资源。单比特对照也准确定位 `SetupParameters` 的 InitLocals。
- 固定快照的严格比较返回 2 并列出物理编码差异。独立 ILDasm、原始 CIL 操作数核对及具名元数据对照解释了这些差异。当前静态范围无未解决缺口。 [共享工具 Issue #534](https://github.com/DenseFLoe/Aspen-for-mac/issues/534)

直编产物为无签名 PE，整件 SHA-256 与原件不同。原件证书、CodeView、MVID、时间戳及布局差异均有记录。Windows 对照阶段核查签名信任、Excel/COM 加载、注册表和实际行为。
