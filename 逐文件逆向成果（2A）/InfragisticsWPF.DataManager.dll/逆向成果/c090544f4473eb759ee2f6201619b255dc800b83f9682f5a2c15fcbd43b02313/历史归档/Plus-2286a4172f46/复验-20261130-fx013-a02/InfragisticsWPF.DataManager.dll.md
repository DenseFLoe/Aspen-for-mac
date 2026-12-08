# InfragisticsWPF.DataManager.dll

任务 `20261130-fx013-a02` · Aspen Plus · 实装版本 `21.1.20211.27`

**本地静态复验通过，提交总控审核。** 上一轮的 COFF 加载声明缺口已闭合。发行身份、真实宿主加载和功能行为按本轮任务边界留在 Windows 对照阶段。

| 项目 | 记录 |
| --- | --- |
| 实装原件 | `C:\Program Files\Common Files\AspenTech Shared\Aspen CXS V15.0\SummaryGrid\InfragisticsWPF.DataManager.dll` |
| 原件 SHA-256 | `c090544f4473eb759ee2f6201619b255dc800b83f9682f5a2c15fcbd43b02313` |
| 主干取数 | `a3a7c884a0ec3f2e8e5449f77c405af52e8e107c`，对象状态为「静态验收未通过」 |
| 主干对象 | `逆向成果/静态验收未通过/Plus/[CommonFiles64Folder]/AspenTech Shared/Aspen CXS V15.0/SummaryGrid/InfragisticsWPF.DataManager.dll` |
| 上一版可编辑源码 ZIP SHA-256 | `9879360df66b6f749b6636e7f96102a72d88c4be32d0693602bca6570b15a8d8` |
| 本次冻结 ZIP SHA-256 | `2bf3c592f6abf5ee8f47273de286467a543baffed63002dbdec9f046684abb21` |
| 独立冷建直接产物 SHA-256 | `9f0b157356bf2747aa2fd9b9d768f169768e8e04cd905fe5a0d472328d987974` |
| 独立冷建修复件 SHA-256 | `fecb3e534a0e10400b3a6596d0ee9962ccdc4ad69ff07328c59bd9414bb0a48e` |

## 修复与复验

- 本次沿用上一冻结包的可编辑 IL 和四个资源输入，五项全部同 SHA-256。Framework ILAsm 4.8.4161.0 冷建产生 `0x2102` 的直接产物。构建入口随后从自身生成的 PE 定位 COFF `Characteristics`，设置 `IMAGE_FILE_LARGE_ADDRESS_AWARE` 并清除 `IMAGE_FILE_32BIT_MACHINE`。修复件与实装原件均为 `0x2022`。 [Microsoft PE/COFF 规范](https://learn.microsoft.com/en-us/windows/win32/debug/pe-format#characteristics)
- 独立复核比较同次构建的全部 139,264 字节，只发现 `0x96` 处 `02` → `22`、`0x97` 处 `21` → `20`。用实装原件作基准的 COFF 专项拒绝直接产物、接受修复件。PE32/I386、入口导入和其余受核装载字段吻合。
- 独立核对 817 个方法定义，含 747 个 CIL 方法体、66 项抽象声明、4 项运行时声明和 55 个异常区。全模块符号化比较、方法头和异常区均零差异。25 个非空 CLR 元数据表和 8 个程序集引用一致。三份 CLR 资源、26 个资源键、WPF `themes/generic.baml` 与 Win32 版本资源等值。界面范围为本件的静态资源和绑定。
- 修复件保留程序集公开身份，厂商强名称签名与 Authenticode 仍由 Windows 阶段依授权流程处理。原件 Authenticode 静态检查为 `Valid`，修复件为 `NotSigned`。Windows 阶段需验证目标宿主的受信加载、地址空间和功能行为。

## 复现和共享工具

冻结包包含 `build.py`、`coff_profile.py`、可编辑 IL、资源和专项 `compare.py`。`RESULT.json` 记录从新目录复现的入口、制作与独立候选指纹、原始命令和证据清单。任务根下的 `review/REVIEW.md` 与 `review/pe-comparison.json` 保留独立裁定和双字节证据。

固定共享工具 `stable-main-31bd43a1-r1` 在两件配对样本上均未报告 COFF 差异。整件入口两次退出 2；CLR 子入口两次退出 0。冻结包的 `evidence/tool-issue-draft.md` 提供改进草案，任务根的 `controller/tool-coff-probe/PROBE.json` 保留配对实测。

[固定主干静态验收要求](https://github.com/DenseFLoe/Aspen-for-mac/blob/a3a7c884a0ec3f2e8e5449f77c405af52e8e107c/docs/static-acceptance.md)
