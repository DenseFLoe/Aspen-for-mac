# errout.exe 静态复验

本机产品归属为 Plus / Properties。安装原件为 `C:\Program Files\AspenTech\APrSystem V15.0\Engine\Xeq\errout.exe`。PE 没有 VERSIONINFO，来源版本由本机 APrSystem V15.0 路径和主干登记确定。

原件共 24,616 字节，SHA-256 为 `5a88364f5cb23e9226482363a9277afc8f7e42861a8799c89916c7a1f6d15bd5`。同指纹在主干原路径 `[ProgramFiles64Folder]/AspenTech/APrSystem V15.0/Engine/Xeq/errout.exe` 登记。本机与主干搁置表均无此指纹。未发现许可导入、导出或字符串线索。

静态复验通过。可编辑 GAS 汇编重建 5,964 个执行区字节，包含 1,726 条解码记录。Ghidra 12.2 对照 103 个函数。对照了入口、数据区引用、导入、异常展开和 0 项 PE 资源。原件和候选的导出表、CLR 目录均为空，且无类型库或 COM 类注册入口。

源包 SHA-256 为 `f97409f0df2ea6e8abbf7399f3859bde00c4f42082bdcc4dd6866f1017b0992e`。新目录解包后仅使用源包文件及 GNU binutils 构建，与本机原件逐字节相同。运行和宿主对照留待 Windows 重建阶段。

[可编辑源包](errout.exe.20261201-static.zip) · [本轮核验](本轮核验.md)
