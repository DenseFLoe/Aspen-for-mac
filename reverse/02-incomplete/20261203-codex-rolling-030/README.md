# 2026-12-03 静态验收未通过

逐件保留总控复跑及实施证据。

- [aos_homotopy_nlap_dmo.dll](../../../%E9%80%86%E5%90%91%E6%88%90%E6%9E%9C/%E9%9D%99%E6%80%81%E9%AA%8C%E6%94%B6%E6%9C%AA%E9%80%9A%E8%BF%87/Plus/%5BProgramFiles64Folder%5D/AspenTech/Aspen%20Open%20Solvers%20V15.0/Bin/aos_homotopy_nlap_dmo.dll/aos_homotopy_nlap_dmo.dll.md)。两份汇编均漏列原件的导入转接与异常展开区三条指令，正式伪 C 改动五条诊断文本。两项 PE 资源已逐字节复核，既有回编仅为局部。
- [EAProc.dll](../../../%E9%80%86%E5%90%91%E6%88%90%E6%9E%9C/%E9%9D%99%E6%80%81%E9%AA%8C%E6%94%B6%E6%9C%AA%E9%80%9A%E8%BF%87/Plus/%5BProgramFiles64Folder%5D/AspenTech/AMSystem%20V15.0/Bin/EAProc.dll/EAProc.dll.md)。W2 反汇编只列出跳转目标表 1/6 项和索引表 4/52 字节，缺 0x8C42 和 0x8C46 两条函数尾部指令。主干对象也缺正式伪 C 和 DLL 清单资源。已用原件复核 52 条分支注释均正确。
- [oomfcng.dll](../../../%E9%80%86%E5%90%91%E6%88%90%E6%9E%9C/%E9%9D%99%E6%80%81%E9%AA%8C%E6%94%B6%E6%9C%AA%E9%80%9A%E8%BF%87/Plus/%5BProgramFiles64Folder%5D/AspenTech/OOMF%20V15.0/xeq/oomfcng.dll/oomfcng.dll.md)。已恢复并复核原伪 C 和两个 PE 资源。原件退出回调表的初值缺少交付定义，镜像布局和异常展开也缺少可重建资料。
- [zesdfrpt.dll](../../../%E9%80%86%E5%90%91%E6%88%90%E6%9E%9C/%E9%9D%99%E6%80%81%E9%AA%8C%E6%94%B6%E6%9C%AA%E9%80%9A%E8%BF%87/Plus/%5BProgramFiles64Folder%5D/AspenTech/APrSystem%20V15.0/Engine/Xeq/zesdfrpt.dll/zesdfrpt.dll.md)。已补回原伪 C。原件的退出导入转接和异常区末尾三条指令缺失，六张跳转表的 1,249 项仅有 12 项定义。交付仍缺原件的必要资源和完整布局。
