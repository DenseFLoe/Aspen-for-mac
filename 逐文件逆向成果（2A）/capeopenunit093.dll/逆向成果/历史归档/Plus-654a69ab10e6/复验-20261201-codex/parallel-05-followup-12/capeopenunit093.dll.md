# capeopenunit093.dll

产品 Plus，安装文件版本 `41.0 Build 609`，产品版本 `41.0`。实装路径 `C:\Program Files\AspenTech\Aspen Plus V15.0\Engine\Xeq\capeopenunit093.dll`，272424 字节，原件 SHA-256 `5e9b1147953e9424050562a819b4c0e74bf7212dad2d9e3179266e3d2b3f380c`。主干对象 `逆向成果/待静态验收/Plus/[ProgramFiles64Folder]/AspenTech/Aspen Plus V15.0/Engine/Xeq/capeopenunit093.dll`。

源包含可编辑 GNU 汇编、具名的内联跳表和按 PE 布局区分的非执行数据。进入整件复验时按实际 RVA 比对可执行区间、入口、导出、导入、资源、异常展开和重定位。`.byte` 在指令区保留必要的原编码前缀，跳表内的索引按实际表项声明。安装原件在复验端用于对照。

解包后运行 `python -B assemble_pe.py capeopenunit093.dll.s --binutils <GNU-binutils目录> --output fresh/capeopenunit093.dll`。原版与候选比较覆盖全文件。原始布局、导入及导出、资源和静态证据见 `evidence/pe-analysis.json`，跳表回执见 `evidence/inline-table-readback.json`。固定 RVA 的源码修改需要同步维护对应跳转、异常表和重定位。运行行为、实际宿主加载（适用时含 COM 激活）和证书链信任留待 Windows 对照阶段。
