# rddlopt.exe 静态复验

本机产品归属为 Plus / Properties。安装原件为 `C:\Program Files\AspenTech\APrSystem V15.0\Engine\Xeq\rddlopt.exe`。PE 无 VERSIONINFO，安装版本根据本机 V15.0 路径和主干登记记录。

原件共 27,688 字节，SHA-256 为 `490dfff46db2ffb335efb947455b8b69dd417b798037baf583c634d1e0ca56af`。同指纹在主干原路径 `[ProgramFiles64Folder]/AspenTech/APrSystem V15.0/Engine/Xeq/rddlopt.exe` 登记。本机与主干搁置表均无此指纹。未发现许可导入、导出或字符串线索。

旧档位置为 `逆向成果/待静态验收/Plus/[ProgramFiles64Folder]/AspenTech/APrSystem V15.0/Engine/Xeq/rddlopt.exe`。旧档索引及 W2 逐件报告随目录迁移保留。

静态复验通过。可编辑 GAS 汇编重建 8,204 个执行区字节，包含 2,289 条解码记录。Ghidra 12.2 对照 115 个函数。对照了入口、数据区引用、导入、异常展开、加载配置、基址重定位目录状态和 0 项 PE 资源。原件和候选的导出表、CLR 目录均为空。资源及清单中未发现 COM 类注册模板或类型库。


源包 SHA-256 为 `eb3056682987b2a8e7ceefa2f5582434da70e3e3328568e342ef4dc4544f4b0f`。新目录解包后仅使用源包文件及 GNU binutils 构建，与本机原件逐字节相同。运行和宿主对照留待 Windows 重建阶段。

[可编辑源包](rddlopt.exe.20261201-static.zip) · [本轮核验](本轮核验.md)
