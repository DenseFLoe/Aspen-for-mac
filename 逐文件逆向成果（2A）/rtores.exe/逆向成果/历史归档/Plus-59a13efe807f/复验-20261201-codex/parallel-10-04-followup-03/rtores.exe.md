# rtores.exe 静态复验

本机产品归属为 Plus。安装原件为 `C:\Program Files\AspenTech\Aspen Plus V15.0\Engine\Xeq\rtores.exe`。PE 无 VERSIONINFO，安装版本根据本机 V15.0 路径和主干登记记录。

原件共 31,272 字节，SHA-256 为 `3871fe33261467d4336709bc0d8da23dcdc025073030de272eb3a2f52c3e71ce`。同指纹在主干原路径 `[ProgramFiles64Folder]/AspenTech/Aspen Plus V15.0/Engine/Xeq/rtores.exe` 登记。本机与主干搁置表均无此指纹。未发现许可导入、导出或字符串线索。

旧档位置为 `逆向成果/待静态验收/Plus/[ProgramFiles64Folder]/AspenTech/Aspen Plus V15.0/Engine/Xeq/rtores.exe`。旧档索引及 W2 逐件报告随目录迁移保留。

静态复验通过。可编辑 GAS 汇编重建 10,332 个执行区字节，包含 2,927 条解码记录。Ghidra 12.2 对照 127 个函数。对照了入口、数据区引用、导入、异常展开、加载配置、基址重定位目录状态和 0 项 PE 资源。原件和候选的导出表、CLR 目录均为空。资源及清单中未发现 COM 类注册模板或类型库。


源包 SHA-256 为 `a9600ab086f8f09919eb7e4b6a1574e1f44163827d12424390ff19dd38c151dd`。新目录解包后仅使用源包文件及 GNU binutils 构建，与本机原件逐字节相同。运行和宿主对照留待 Windows 重建阶段。

[可编辑源包](rtores.exe.20261201-static.zip) · [本轮核验](本轮核验.md)
