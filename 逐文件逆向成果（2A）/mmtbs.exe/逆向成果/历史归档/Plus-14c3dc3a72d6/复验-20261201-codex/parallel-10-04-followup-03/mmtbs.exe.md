# mmtbs.exe 静态复验

本机产品归属为 Plus / Properties。安装原件为 `C:\Program Files\AspenTech\AprSystem V15.0\GUI\Xeq\mmtbs.exe`。文件版本 `41.0 Build 614`，产品版本 `41.0`，版本资源所载原始文件名为 `mmtbs.dll`。

原件共 27,176 字节，SHA-256 为 `50b2b7f0a502ca89d32b0153b7b73e3a6dd10620e031db17c2216c6e29a8fc54`。同指纹在主干原路径 `[ProgramFiles64Folder]/AspenTech/AprSystem V15.0/GUI/Xeq/mmtbs.exe` 登记。本机与主干搁置表均无此指纹。未发现许可导入、导出或字符串线索。

旧档位置为 `逆向成果/待静态验收/Plus/[ProgramFiles64Folder]/AspenTech/AprSystem V15.0/GUI/Xeq/mmtbs.exe`。旧档索引及 W2 逐件报告随目录迁移保留。

静态复验通过。可编辑 GAS 汇编重建 6,156 个执行区字节，包含 1,667 条解码记录。Ghidra 12.2 对照 79 个函数。对照了入口、数据区引用、导入、异常展开、加载配置、基址重定位目录状态和 2 项 PE 资源。原件和候选的导出表、CLR 目录均为空。资源及清单中未发现 COM 类注册模板或类型库。

注册表调用为打开、查询和关闭，涉及 `SOFTWARE\AspenTech\`、`SOFTWARE\AspenTech\APrSystem\`。动态装载代码保留对 `mmtbsdll.dll` 的引用，调用点与 RVA 见证据。


源包 SHA-256 为 `b18d53e48e9e28d2fd0e769da39c5af0d1812c38650d5bba831c5ffa52f84f09`。新目录解包后仅使用源包文件及 GNU binutils 构建，与本机原件逐字节相同。运行和宿主对照留待 Windows 重建阶段。

[可编辑源包](mmtbs.exe.20261201-static.zip) · [本轮核验](本轮核验.md)
