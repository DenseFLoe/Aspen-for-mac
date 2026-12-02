# dmsrmn.exe 静态复验

本机产品归属为 Plus。安装原件为 `C:\Program Files\AspenTech\Aspen Plus V15.0\Engine\Xeq\dmsrmn.exe`。文件版本 `41.0 Build 605`，产品版本 `41.0`，版本资源所载原始文件名为 `DMSRMN.EXE`。

原件共 27,176 字节，SHA-256 为 `c3fc9567e02cbfc684517b1ca4f8b776c444d099bec9e2924109656f43959f89`。同指纹在主干原路径 `[ProgramFiles64Folder]/AspenTech/Aspen Plus V15.0/Engine/Xeq/dmsrmn.exe` 登记。本机与主干搁置表均无此指纹。未发现许可导入、导出或字符串线索。

旧档位置为 `逆向成果/待静态验收/Plus/[ProgramFiles64Folder]/AspenTech/Aspen Plus V15.0/Engine/Xeq/dmsrmn.exe`。旧档索引及 W2 逐件报告随目录迁移保留。

静态复验通过。可编辑 GAS 汇编重建 6,956 个执行区字节，包含 1,913 条解码记录。Ghidra 12.2 对照 126 个函数。对照了入口、数据区引用、导入、异常展开、加载配置、基址重定位目录状态和 1 项 PE 资源。原件和候选的导出表、CLR 目录均为空。资源及清单中未发现 COM 类注册模板或类型库。


源包 SHA-256 为 `9684bb9d3583640dd3a216369874d46b2fb70a36f6cc2280ab3e14541cd848ce`。新目录解包后仅使用源包文件及 GNU binutils 构建，与本机原件逐字节相同。运行和宿主对照留待 Windows 重建阶段。

[可编辑源包](dmsrmn.exe.20261201-static.zip) · [本轮核验](本轮核验.md)
