# 2026-12-03 静态验收未通过

逐件保留总控复跑及实施证据。

- [cotafilesvr.exe](../../../%E9%80%86%E5%90%91%E6%88%90%E6%9E%9C/%E9%9D%99%E6%80%81%E9%AA%8C%E6%94%B6%E6%9C%AA%E9%80%9A%E8%BF%87/Plus/%5BProgramFiles64Folder%5D/AspenTech/APrSystem%20V15.0/Engine/Xeq/cotafilesvr.exe/cotafilesvr.exe.md)。W2 汇编漏掉异常分支的两个可达目标，并把一条指令的第二个字节误列为返回指令，另漏列一个函数尾段。已找回与历史指纹一致的正式伪 C，其异常路径仍缺失。主干所缺的 52 项 PE 资源已逐项提取、核对并交回。
- [ApStgUtl.exe](../../../%E9%80%86%E5%90%91%E6%88%90%E6%9E%9C/%E9%9D%99%E6%80%81%E9%AA%8C%E6%94%B6%E6%9C%AA%E9%80%9A%E8%BF%87/Plus/%5BProgramFiles64Folder%5D/AspenTech/AprSystem%20V15.0/GUI/Xeq/ApStgUtl.exe/ApStgUtl.exe.md)。主干缺两份已登记的伪 C 和三项可复用 Win32 资源。正式反汇编只定义命令分派表的 1/7 个目标和 4/122 个索引。找回的两版伪 C 均漏掉三个错误提示调用的字符串实参。
- [AspenEngine.exe](../../../%E9%80%86%E5%90%91%E6%88%90%E6%9E%9C/%E9%9D%99%E6%80%81%E9%AA%8C%E6%94%B6%E6%9C%AA%E9%80%9A%E8%BF%87/Plus/%5BProgramFiles64Folder%5D/AspenTech/Shared%20Engineering%20Models%20V15.0/AspenEngine.exe/AspenEngine.exe.md)。固定主干缺正式和阶段两份 C 导出，原发布包可按完整指纹恢复。历史交付缺原件版本资源、应用清单和异常展开及数据布局的整件证明，入口及宿主加载的静态抽查已对上。
- [perl.exe](../../../%E9%80%86%E5%90%91%E6%88%90%E6%9E%9C/%E9%9D%99%E6%80%81%E9%AA%8C%E6%94%B6%E6%9C%AA%E9%80%9A%E8%BF%87/Plus/%5BProgramFiles64Folder%5D/AspenTech/APrSystem%20V15.0/Engine/Xeq/perl.exe/perl.exe.md)。正式汇编及发布伪 C 把原件运行时故障文本和换行改成路径占位符。历史伪 C 把 RunPerl 的三实参调用边界渲染为零实参跳板。主干对象缺两份归档说明列出的伪 C 文件及九项原始 PE 资源。已从历史发布找回两份伪 C，并逐字节校验资源补件。
