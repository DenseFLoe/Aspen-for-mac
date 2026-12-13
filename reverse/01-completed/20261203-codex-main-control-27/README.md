# Aspen 逐件静态复验

- [MoleStruct.ocx](../../../%E9%80%86%E5%90%91%E6%88%90%E6%9E%9C/%E9%9D%99%E6%80%81%E9%AA%8C%E6%94%B6%E9%80%9A%E8%BF%87/Plus/%5BCommonFilesFolder%5D/AspenTech%20Shared/MoleStruct.ocx/MoleStruct.ocx.md)。i386 独立冷建的 354,376 字节与原件逐字节一致。核对两处 MFC IAT 尾跳及 HIGHLOW 重定位、4 项 COM 导出和 8 项资源，并独立核对 PE32 TLS 模板、零初始化索引和空回调表。 已核对固定 v18 的通过回执与最终源码同树。
- [apconnmgr.dll](../../../%E9%80%86%E5%90%91%E6%88%90%E6%9E%9C/%E9%9D%99%E6%80%81%E9%AA%8C%E6%94%B6%E9%80%9A%E8%BF%87/Plus/%5BProgramFiles64Folder%5D/AspenTech/Aspen%20Plus%20V15.0/Engine/Xeq/apconnmgr.dll/apconnmgr.dll.md)。独立冷建的 489,000 字节与原件逐字节一致。核对一处旧函数缺口、510 项导出、版本资源及 3 项延迟导入绑定。 已核对固定 v18 的通过回执与最终源码同树。
- [ThUtilityManager.dll](../../../%E9%80%86%E5%90%91%E6%88%90%E6%9E%9C/%E9%9D%99%E6%80%81%E9%AA%8C%E6%94%B6%E9%80%9A%E8%BF%87/Plus/%5BCommonFiles64Folder%5D/Hyprotech/COMThermo/ThUtilityManager.dll/ThUtilityManager.dll.md)。独立冷建的 157,120 字节与原件逐字节一致。核对旧函数的 5 字节尾部、两处调用后的 INT3、4 项导出及 5 项资源，包括 REGISTRY 和 TYPELIB。 已核对固定 v18 的通过回执与最终源码同树。
