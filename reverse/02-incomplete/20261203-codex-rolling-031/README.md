# 2026-12-03 静态验收未通过

逐件保留总控复跑及实施证据。

- [aosutils.dll](../../../%E9%80%86%E5%90%91%E6%88%90%E6%9E%9C/%E9%9D%99%E6%80%81%E9%AA%8C%E6%94%B6%E6%9C%AA%E9%80%9A%E8%BF%87/Plus/%5BProgramFiles64Folder%5D/AspenTech/Aspen%20Open%20Solvers%20V15.0/Bin/aosutils.dll/aosutils.dll.md)。历史伪 C 已补回，三段共 84 字节补件与原件一致。版本与清单资源仍缺，既有控制流包的目标地址与原件布局有偏差，数据导出缺可重建定义。
- [reposit_int.dll](../../../%E9%80%86%E5%90%91%E6%88%90%E6%9E%9C/%E9%9D%99%E6%80%81%E9%AA%8C%E6%94%B6%E6%9C%AA%E9%80%9A%E8%BF%87/Plus/%5BProgramFiles64Folder%5D/AspenTech/APrSystem%20V15.0/Engine/Xeq/reposit_int.dll/reposit_int.dll.md)。已补回历史伪 C。六张跳转表的 40 项中缺少 34 项，并有一段原件展开范围的函数尾部未列出。版本资源和整件结构证据仍缺。
- [SEMSolverInterface.dll](../../../%E9%80%86%E5%90%91%E6%88%90%E6%9E%9C/%E9%9D%99%E6%80%81%E9%AA%8C%E6%94%B6%E6%9C%AA%E9%80%9A%E8%BF%87/Plus/%5BProgramFiles64Folder%5D/AspenTech/Shared%20Engineering%20Models%20V15.0/SEMSolverInterface.dll/SEMSolverInterface.dll.md)。历史伪 C 已补回。版本和清单资源、12 张导出虚表缺少定义，初始化异常分支仍有未恢复的跳转。
- [pltcon.dll](../../../%E9%80%86%E5%90%91%E6%88%90%E6%9E%9C/%E9%9D%99%E6%80%81%E9%AA%8C%E6%94%B6%E6%9C%AA%E9%80%9A%E8%BF%87/Plus/%5BProgramFiles64Folder%5D/AspenTech/OOMF%20V15.0/xeq/pltcon.dll/pltcon.dll.md)。已补回历史伪 C。原版的三段函数尾部共 18 字节未列入交付，还有五项接口表、两项 PE 资源和相对地址偏差。
- [tabledatawrapper.dll](../../../%E9%80%86%E5%90%91%E6%88%90%E6%9E%9C/%E9%9D%99%E6%80%81%E9%AA%8C%E6%94%B6%E6%9C%AA%E9%80%9A%E8%BF%87/Plus/%5BProgramFiles64Folder%5D/AspenTech/APrSystem%20V15.0/Engine/Xeq/tabledatawrapper.dll/tabledatawrapper.dll.md)。已按原指纹补回历史伪 C。读表、写表和迭代初始化共用的零初值对象指针只有引用，缺少存储定义，四项原件 PE 资源未交付。
- [NNSolver.dll](../../../%E9%80%86%E5%90%91%E6%88%90%E6%9E%9C/%E9%9D%99%E6%80%81%E9%AA%8C%E6%94%B6%E6%9C%AA%E9%80%9A%E8%BF%87/Plus/%5BProgramFiles64Folder%5D/AspenTech/OOMF%20V15.0/xeq/NNSolver.dll/NNSolver.dll.md)。对照原件确认五处分派漏列 46 个目标项、57 个索引，三张导出虚表缺少槽位及重定位布局。已按指纹补回伪 C 和两项 PE 资源。
