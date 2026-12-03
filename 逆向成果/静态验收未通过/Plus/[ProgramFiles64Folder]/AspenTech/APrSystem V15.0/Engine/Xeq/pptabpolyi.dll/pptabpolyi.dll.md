# pptabpolyi.dll 静态验收未通过

2026-12-03 总控对照已验证主干 `a69c6e5f499140cab6032f3c625e4e42edddf6a2` 和本机安装原件复查。

- 产品 `Plus`
- 原件 `C:\Program Files\AspenTech\APrSystem V15.0\Engine\Xeq\pptabpolyi.dll`
- 文件版本 `41.0.0.609`，大小 169,512 字节
- 原件 SHA-256 `bd54b9b1273e8c49052ca07857e840581a782614a5012bc1705ed065e34bd5a2`

已补回历史伪 C 和版本资源。旧交付缺少实际数据导出和计算使用的初始常量，伪 C 未还原复制例程跨块使用的剩余长度。

修复后使用同一原件重查上述缺口，并核对整件实现、装载结构和必要资源。旧交付和来源报告随原件目录迁移。

- [总控复跑证据](%E5%A4%8D%E9%AA%8C-20261203/%E6%80%BB%E6%8E%A7%E7%BC%BA%E5%8F%A3%E5%A4%8D%E6%9F%A5.json)
- [实施复查、证据说明与复跑命令](%E5%A4%8D%E9%AA%8C-20261203/%E5%AE%9E%E6%96%BD%E5%A4%8D%E6%9F%A5%E8%AE%B0%E5%BD%95.md)
- [pptabpolyi.dll.VERSION-1-1033.bin](%E5%A4%8D%E9%AA%8C-20261203/pptabpolyi.dll.VERSION-1-1033.bin)，SHA-256 `3e9fecc2756542b755f5fb7c03fe636f454cd705ca69c2d6e3c72f0cdf832352`
- [pptabpolyi.dll.VERSION-1-1033.bin.md](%E5%A4%8D%E9%AA%8C-20261203/pptabpolyi.dll.VERSION-1-1033.bin.md)，SHA-256 `3856d1f9c969e96375a8e136d0dfc9c3400ca7332f114f0faed187340301a697`
- [pptabpolyi.dll.c.txt](%E5%A4%8D%E9%AA%8C-20261203/pptabpolyi.dll.c.txt)，SHA-256 `0c57ddaf336ef02509f25164e2d96198818cf76d278854fd66d1773e055f6d6b`
