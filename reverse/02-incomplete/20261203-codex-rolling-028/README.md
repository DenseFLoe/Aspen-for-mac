# 2026-12-03 静态验收未通过

逐件保留总控复跑及实施证据。

- [AspenPropertiesLink.dll](../../../%E9%80%86%E5%90%91%E6%88%90%E6%9E%9C/%E9%9D%99%E6%80%81%E9%AA%8C%E6%94%B6%E6%9C%AA%E9%80%9A%E8%BF%87/Plus/%5BProgramFiles64Folder%5D/AspenTech/Aspen%20Hydraulics%20V15.0/AspenPropertiesLink.dll/AspenPropertiesLink.dll.md)。原件确认两条计算路径引用的共享数据缺少定义和初值，其中一处原始初值为 1。还缺两项 PE 资源及完整可复核的原生实现与装载布局。主干正式伪 C 路径返回 404，已复用经指纹核对的 W2 发布包成员。
- [AspenTech_NGP_Managed2Unmanaged.dll](../../../%E9%80%86%E5%90%91%E6%88%90%E6%9E%9C/%E9%9D%99%E6%80%81%E9%AA%8C%E6%94%B6%E6%9C%AA%E9%80%9A%E8%BF%87/Plus/%5BProgramFiles64Folder%5D/AspenTech/APrSystem%20V15.0/Engine/Xeq/AspenTech_NGP_Managed2Unmanaged.dll/AspenTech_NGP_Managed2Unmanaged.dll.md)。W2 两份历史导出缺少 3 段原生短函数（36 字节）。PFlash 伪 C 用别的参数替换原件由 xmm1/xmm2 传递的两项输入。现有交付未包含版本及 DLL 清单资源。
