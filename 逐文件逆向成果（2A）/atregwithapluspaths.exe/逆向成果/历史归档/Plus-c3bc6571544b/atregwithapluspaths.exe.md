# atregwithapluspaths.exe 静态验收未通过

2026-12-03 总控对照已验证主干 `82605cd33986ab0c80d5a25747b443864cae4eb8` 和本机安装原件复查。

- 产品 `Plus`
- 原件 `C:\Program Files\AspenTech\APrSystem V15.0\Engine\Xeq\atregwithapluspaths.exe`
- 文件版本 `原件无可读固定版本字段`，大小 71,208 字节
- 原件 SHA-256 `2ac67da19473da41f967520232a770779d25d22db35c6a38d2b5190100ba82b4`

用两套反汇编证据和原件重新核对六处格式化实参、异常断点、范围检查尾部和补列的代码。三处 C++ 异常清理表仍缺交付结构，保留静态验收未通过。

修复后使用同一原件重查上述缺口，并核对整件实现、装载结构和必要资源。旧交付和来源报告随原件目录迁移。

- [总控复跑证据](%E4%BF%AE%E5%A4%8D%E5%A4%8D%E9%AA%8C-20261203-045/%E6%80%BB%E6%8E%A7%E7%BC%BA%E5%8F%A3%E5%A4%8D%E6%9F%A5.json)
- [实施复查、证据说明与复跑命令](%E4%BF%AE%E5%A4%8D%E5%A4%8D%E9%AA%8C-20261203-045/%E5%AE%9E%E6%96%BD%E5%A4%8D%E6%9F%A5%E8%AE%B0%E5%BD%95.md)
- [atregwithapluspaths.exe.c.txt](%E4%BF%AE%E5%A4%8D%E5%A4%8D%E9%AA%8C-20261203-045/atregwithapluspaths.exe.c.txt)，SHA-256 `3fc3820305a9b38b1b9dd12dbd68c54cf5706b2b79d315c6819b3c36b90b488f`
- [atregwithapluspaths.exe.STRING-1-1033.bin](%E4%BF%AE%E5%A4%8D%E5%A4%8D%E9%AA%8C-20261203-045/atregwithapluspaths.exe.STRING-1-1033.bin)，SHA-256 `c918c621f867f01c7ac3bed9ad070f923901433a59faac35e1dc3bfd4dc5967b`
- [atregwithapluspaths.exe.STRING-1-1033.bin.md](%E4%BF%AE%E5%A4%8D%E5%A4%8D%E9%AA%8C-20261203-045/atregwithapluspaths.exe.STRING-1-1033.bin.md)，SHA-256 `3c2b1c458394ee90ffbeb96bb1a7bbe5e6bcf5cdd611e1f2b8d0b6967475350e`
- [atregwithapluspaths.exe.asm.txt](%E4%BF%AE%E5%A4%8D%E5%A4%8D%E9%AA%8C-20261203-045/atregwithapluspaths.exe.asm.txt)，SHA-256 `1245afbd1c46d7ccfb44234bf18c120dfc37686e1c459c649344c04a4396b481`
- [前次静态验收报告](atregwithapluspaths.exe.%E5%89%8D%E6%AC%A1%E9%9D%99%E6%80%81%E9%AA%8C%E6%94%B6.74b10d7ec07e.md)
