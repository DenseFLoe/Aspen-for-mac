# 2026-12-03 静态验收未通过

逐件保留总控复跑及实施证据。

- [util.dll](../../../%E9%80%86%E5%90%91%E6%88%90%E6%9E%9C/%E9%9D%99%E6%80%81%E9%AA%8C%E6%94%B6%E6%9C%AA%E9%80%9A%E8%BF%87/Properties/%5BProgramFiles64Folder%5D/AspenTech/Aspen%20Properties%20V15.0/Engine/xeq/util.dll/util.dll.md)。两份旧导出仅覆盖七处 VB6 方法的收尾，原件的 1,783 字节主体及分支、异常路径缺失。主干缺少 COM 类型库和接口资源，旧伪 C 已从发布包按完整指纹取回并作为局部材料保留。
- [VB5STKIT.DLL](../../../%E9%80%86%E5%90%91%E6%88%90%E6%9E%9C/%E9%9D%99%E6%80%81%E9%AA%8C%E6%94%B6%E6%9C%AA%E9%80%9A%E8%BF%87/Plus/%5BSystemFolder%5D/VB5STKIT.DLL/VB5STKIT.DLL.md)。原件的初始化、退出清理和线程数据有四处可核实的定义缺口。历史汇编和补回的伪 C 保留引用与函数入口，版本资源载荷已逐字节复验。
- [INETWH32.dll](../../../%E9%80%86%E5%90%91%E6%88%90%E6%9E%9C/%E9%9D%99%E6%80%81%E9%AA%8C%E6%94%B6%E6%9C%AA%E9%80%9A%E8%BF%87/Plus/%5BSystemFolder%5D/INETWH32.dll/INETWH32.dll.md)。主干交付缺少原件代码直接调用的对话框模板 101 和两个字符串资源块，缺少文件选择过滤器的完整初始化数据，ASM 漏列 _doexit 的两条收尾指令。主干的 W2 伪 C 链接返回 404，已按完整发布指纹在本任务目录恢复历史成员。
