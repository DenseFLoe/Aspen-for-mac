# 2026-12-03 静态验收通过

逐件保留总控复跑及实施证据。

- [tbsmn.exe](../../../%E9%80%86%E5%90%91%E6%88%90%E6%9E%9C/%E9%9D%99%E6%80%81%E9%AA%8C%E6%94%B6%E9%80%9A%E8%BF%87/Plus/%5BProgramFiles64Folder%5D/AspenTech/Aspen%20Plus%20V15.0/Engine/Xeq/tbsmn.exe/tbsmn.exe.md)。修复原报告九段缺失指令和 73 项分派数据，重新核对完整 PE、装载结构及版本资源。空目录从正式源码包重建完整无签名 PE，原件的装载节和必要数据完全一致。文件差别限于证书、证书目录和分别复算的校验和。
- [INETWH32.dll](../../../%E9%80%86%E5%90%91%E6%88%90%E6%9E%9C/%E9%9D%99%E6%80%81%E9%AA%8C%E6%94%B6%E9%80%9A%E8%BF%87/Plus/%5BSystemFolder%5D/INETWH32.dll/INETWH32.dll.md)。恢复对话框、两个字符串块、过滤器和七条漏列指令，逐件核对整件代码、装载及资源绑定。空目录从正式源码包重建，整件与安装原件逐字节一致。
- [ApSetComp.exe](../../../%E9%80%86%E5%90%91%E6%88%90%E6%9E%9C/%E9%9D%99%E6%80%81%E9%AA%8C%E6%94%B6%E9%80%9A%E8%BF%87/Plus/%5BProgramFiles64Folder%5D/AspenTech/APrSystem%20V15.0/Engine/Xeq/ApSetComp.exe/ApSetComp.exe.md)。修复原报告的调用返回尾段并补齐四处尾跳的原编码。已独立核查静态分支、异常入口、装载结构和资源。空目录从正式源码包重建完整无签名 PE，原件的装载节和必要数据完全一致。文件差别限于证书、证书目录和分别复算的校验和。
