# 2026-12-03 静态验收未通过

逐件保留总控复跑及实施证据。

- [AdbHysysExtract.dll](../../../%E9%80%86%E5%90%91%E6%88%90%E6%9E%9C/%E9%9D%99%E6%80%81%E9%AA%8C%E6%94%B6%E6%9C%AA%E9%80%9A%E8%BF%87/Plus/%5BCommonFiles64Folder%5D/AspenTech%20Shared/Aspen%20Data%20Share%20V15.0/AdbHysysExtract.dll/AdbHysysExtract.dll.md)。主干反汇编漏列两条函数尾部指令及三个跳转表的31个表项。复查了既有补丁，并按原指纹取回 W2 伪 C。交付仍缺可重建的导出虚表、异常展开数据、版本信息和嵌入清单，两个已验证的可重建代码片段合计9字节。
- [aos_homotopy_nlap_lssqp.dll](../../../%E9%80%86%E5%90%91%E6%88%90%E6%9E%9C/%E9%9D%99%E6%80%81%E9%AA%8C%E6%94%B6%E6%9C%AA%E9%80%9A%E8%BF%87/Plus/%5BProgramFiles64Folder%5D/AspenTech/Aspen%20Open%20Solvers%20V15.0/Bin/aos_homotopy_nlap_lssqp.dll/aos_homotopy_nlap_lssqp.dll.md)。两份主干反汇编共同漏列原件九段指令，共 218 字节，含快速退出条件分支的转接目标。历史正式伪 C 有五处诊断文字不一致。已补入并逐字节核对两项 PE 资源。
