# APropMain.exe

原件级静态复核 `confirmed`，建议总控归档为**静态验收通过**。主干 `ed838cab62c7dad4fb8638d956614faece960ed9` 的逐件总表仍为**待静态验收**，适用规则与开工时固定的版本一致。 [主干静态验收规则](https://github.com/DenseFLoe/Aspen-for-mac/blob/ed838cab62c7dad4fb8638d956614faece960ed9/docs/static-acceptance.md)

来源为本机独立 Properties V15.0 的 `C:/Program Files/AspenTech/Aspen Properties V15.0/Engine/Xeq/APropMain.exe`，32,296 字节，文件版本 `41.0 Build 605`。原件 SHA-256 为 `ca0ec070260a290b705e6f3156a35980e3b51bc60ea6cd9aa846d30ed2991ee5`。版本资源自身写有产品名 `Aspen Plus` 和产品版本 `41.0`，归属取实际安装路径。 [实装原件身份与签名](intake/original.json)

## 静态范围

- `.text` 的 10,752 字节齐全，由 NASM 助记符、符号、寄存器编码宏、前缀和对齐声明重建。六个 PE 节的字节与实装原件一致。只读及可写初始数据、链接元数据和部分异常附属数据按原布局声明，版本资源使用原件的 824 字节资源成员。改变汇编指令长度时须同步维护布局与引用。 [包内同名说明](producer/package/APropMain.exe.md)
- PE 入口 `0x23d4` 经过启动例程到应用主函数 `0x1860`。独立复核覆盖 Win64 参数与展开数据、377 个直接控制转移、8 个跳转表项、10 个静态导入描述符及其 70 个成员，以及主流程对 `APMAIN_F` 等符号的动态绑定。Ghidra 识别的 127 个函数起点全部包含在 W2 的 185 个标记中。覆盖以整个 `.text` 的回编和对照为据。 [独立复核](reviewer/REVIEW.md)
- 独立空目录生成 22,016 字节无签名 PE，SHA-256 为 `1332351f70a2b26d507191fafe1c4593073799236f33b70f7bd92bde061ec82f`。原件末尾有 10,280 字节 Authenticode 签名表，映像前缀的六处单字节差异都在安全目录和 PE 校验和字段内。原件签名查询为 `Valid`，候选为 `NotSigned`。 [独立实测与证据指纹](reviewer/review-evidence.json)

## 交付与后续

- 冻结 ZIP SHA-256 为 `b6c030265505b3874d95cd62697b583e220a6fa724923f8b356d3960cd11df64`，22 个成员均由制作方和复核员核验。 [冻结 ZIP](producer/APropMain.exe.p26.v1.zip) · [成员指纹](producer/APropMain.exe.p26.v1.members.json)
- W2 汇编由固定主干核取。历史伪 C 从清理提交的父提交 `a559edd0a81694bba3aa02255a64ff582eddf8de` 取回，64,882 字节和 SHA-256 与 W2 制作者报告相符。旧材料用于来源和边界追溯。 [主干与 W2 取证](intake/main-intake.json) · [历史伪 C 指纹](intake/w2-historical-c.json)
- 总控核对后办理正式归档。Windows 重建对照阶段在正常授权下，用原厂签名和受支持的真实依赖验证签名装载、DLL 实际解析、正常启动和异常路径。 [收件回执与复现命令](RESULT.json) · [共享工具 Issue 草案](TOOL-ISSUE.md)
