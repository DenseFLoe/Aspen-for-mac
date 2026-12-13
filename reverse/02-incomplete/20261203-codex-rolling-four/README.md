# 2026-12-03 静态验收未通过

逐件保留总控复跑及实施证据。

- [sainput.dll](../../../%E9%80%86%E5%90%91%E6%88%90%E6%9E%9C/%E9%9D%99%E6%80%81%E9%AA%8C%E6%94%B6%E6%9C%AA%E9%80%9A%E8%BF%87/Plus/%5BProgramFiles64Folder%5D/AspenTech/Aspen%20Plus%20V15.0/Engine/Xeq/sainput.dll/sainput.dll.md)。现有汇编与伪 C 缺少 COM 注册资源 REGISTRY/101 和类型库 TYPELIB/1，且省略了原件展开区间末尾 0x1b786–0x1b78b 的三条实际指令。
- [AtlasUtilCME.dll](../../../%E9%80%86%E5%90%91%E6%88%90%E6%9E%9C/%E9%9D%99%E6%80%81%E9%AA%8C%E6%94%B6%E6%9C%AA%E9%80%9A%E8%BF%87/Plus/%5BProgramFiles64Folder%5D/AspenTech/Aspen%20Plus%20V15.0/GUI/Xeq/AtlasUtilCME.dll/AtlasUtilCME.dll.md)。主干反汇编的两张十项参数分派表各只列首项，合计缺 18 项（72 字节）。同一原件的既有可编辑汇编重组验证了五个区间共 174 字节。主干还缺整件可重建的原生实现和装载结构，以及字符串、版本和 manifest 三项资源。历史伪 C 已从 W2 核对恢复至本机，适用范围为出具静态证据。
- [DFORRT.DLL](../../../%E9%80%86%E5%90%91%E6%88%90%E6%9E%9C/%E9%9D%99%E6%80%81%E9%AA%8C%E6%94%B6%E6%9C%AA%E9%80%9A%E8%BF%87/Plus/%5BProgramFiles64Folder%5D/AspenTech/Aspen%20Plus%20V15.0/Engine/ComSpyro6/DFORRT.DLL/DFORRT.DLL.md)。两份汇编均遗漏异常分派表的 12 个原生条目及对应重定位；正式伪 C 保留该分派逻辑。已核对交付缺失原件版本资源，整件覆盖待修复后复验。
