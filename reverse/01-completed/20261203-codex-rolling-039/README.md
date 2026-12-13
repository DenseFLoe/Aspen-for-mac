# 2026-12-03 静态验收通过

逐件保留总控复跑及实施证据。

- [comcat.dll](../../../%E9%80%86%E5%90%91%E6%88%90%E6%9E%9C/%E9%9D%99%E6%80%81%E9%AA%8C%E6%94%B6%E9%80%9A%E8%BF%87/Plus/Windows/SysWOW64/comcat.dll/comcat.dll.md)。从可编辑汇编在空目录独立回编，8,704 字节与安装原件完全一致。复核了完整代码、装载结构、导入导出、异常处理和版本资源。
- [dfmsmn.exe](../../../%E9%80%86%E5%90%91%E6%88%90%E6%9E%9C/%E9%9D%99%E6%80%81%E9%AA%8C%E6%94%B6%E9%80%9A%E8%BF%87/Plus/%5BProgramFiles64Folder%5D/AspenTech/APrSystem%20V15.0/Engine/Xeq/dfmsmn.exe/dfmsmn.exe.md)。恢复了原缺口的尾段、运行库代码和参数指针。用最终源码包两次空目录组装，六个节和必要资源均与安装原件一致。无签名回编件与原版的差别限于证书尾段、证书目录和分别复算正确的校验和。
