# 2026-12-03 静态验收未通过

逐件保留总控复跑及实施证据。

- [thhysysflash.dll](../../../%E9%80%86%E5%90%91%E6%88%90%E6%9E%9C/%E9%9D%99%E6%80%81%E9%AA%8C%E6%94%B6%E6%9C%AA%E9%80%9A%E8%BF%87/Plus/%5BCommonFiles64Folder%5D/Hyprotech/COMThermo/thhysysflash.dll/thhysysflash.dll.md)。正式汇编遗漏原件三段异常范围内的 1,925 字节指令及一处布尔检查尾部。伪 C 漏两处浮点实参和该检查。五项 PE 资源与装载证据仍缺，原指纹一致的历史伪 C 已补回。
- [Aspentech.HYSYS.Interop.dll](../../../%E9%80%86%E5%90%91%E6%88%90%E6%9E%9C/%E9%9D%99%E6%80%81%E9%AA%8C%E6%94%B6%E6%9C%AA%E9%80%9A%E8%BF%87/Plus/%5BProgramFiles64Folder%5D/AspenTech/Converter%20V15.0/Aspentech.HYSYS.Interop.dll/Aspentech.HYSYS.Interop.dll.md)。已按原指纹补回主干缺链的历史 C#。先前源码回编件缺少原版全部 1,332 条显式接口绑定，接口实现表和封送表亦与原版不同。
- [afc.dll](../../../%E9%80%86%E5%90%91%E6%88%90%E6%9E%9C/%E9%9D%99%E6%80%81%E9%AA%8C%E6%94%B6%E6%9C%AA%E9%80%9A%E8%BF%87/Plus/%5BProgramFiles64Folder%5D/AspenTech/Aspen%20Plus%20V15.0/GUI/Examples/Chemapp/afc.dll/afc.dll.md)。主干汇编保留取表指令，未交付原件实际读取的 88 项数据和原报告引用的伪 C。已有三种局部候选缺加载配置字段，装载、启动和异常展开仍缺整件证据。
