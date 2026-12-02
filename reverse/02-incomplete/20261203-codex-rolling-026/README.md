# 2026-12-03 静态验收未通过

逐件保留总控复跑及实施证据。

- [acmexputls.dll](../../../%E9%80%86%E5%90%91%E6%88%90%E6%9E%9C/%E9%9D%99%E6%80%81%E9%AA%8C%E6%94%B6%E6%9C%AA%E9%80%9A%E8%BF%87/Plus/%5BProgramFiles64Folder%5D/AspenTech/Aspen%20Plus%20V15.0/Engine/Xeq/acmexputls.dll/acmexputls.dll.md)。两处调用的交付伪 C 都把三个 64 位地址缩成 32 位，原件指令确认被调函数通过这些地址读取或写入数据。交付还缺一处已确认使用的数据定义和原版版本资源。正式伪 C 已从 W2 发布包取回并验指纹，主干列出的同名路径返回 404。
- [RHMMPLAY.DLL](../../../%E9%80%86%E5%90%91%E6%88%90%E6%9E%9C/%E9%9D%99%E6%80%81%E9%AA%8C%E6%94%B6%E6%9C%AA%E9%80%9A%E8%BF%87/Plus/%5BSystemFolder%5D/RHMMPLAY.DLL/RHMMPLAY.DLL.md)。两份历史导出漏掉原件 VA 0x10001a50 至 0x10001a9d 的 25 条原生指令，也缺少播放分支的初始数据和实际读取的字符串资源。
