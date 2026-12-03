# atregwithapluspaths.exe 静态验收未通过

2026-12-03 总控对照已验证主干 `80d2e7e128e32544fba12f70bc7c6d0b42f8f6bc` 和本机安装原件复查。

- 产品 `Plus`
- 原件 `C:\Program Files\AspenTech\APrSystem V15.0\Engine\Xeq\atregwithapluspaths.exe`
- 文件版本 `原件无可读固定版本字段`，大小 71,208 字节
- 原件 SHA-256 `2ac67da19473da41f967520232a770779d25d22db35c6a38d2b5190100ba82b4`

历史伪 C 的两处注册命令和四处 PATH 相关格式化调用漏传原件实参。主干汇编少了 __report_rangecheckfailure 展开区间末尾的三条指令。原件唯一的字符串表资源已从原件提取并记录指纹。

修复后使用同一原件重查上述缺口，并核对整件实现、装载结构和必要资源。旧交付和来源报告随原件目录迁移。

- [总控复跑证据](%E5%A4%8D%E9%AA%8C-20261203/%E6%80%BB%E6%8E%A7%E7%BC%BA%E5%8F%A3%E5%A4%8D%E6%9F%A5.json)
- [实施复查、证据说明与复跑命令](%E5%A4%8D%E9%AA%8C-20261203/%E5%AE%9E%E6%96%BD%E5%A4%8D%E6%9F%A5%E8%AE%B0%E5%BD%95.md)
- [atregwithapluspaths.exe.STRING-1-1033.bin](%E5%A4%8D%E9%AA%8C-20261203/atregwithapluspaths.exe.STRING-1-1033.bin)，SHA-256 `c918c621f867f01c7ac3bed9ad070f923901433a59faac35e1dc3bfd4dc5967b`
- [atregwithapluspaths.exe.STRING-1-1033.bin.md](%E5%A4%8D%E9%AA%8C-20261203/atregwithapluspaths.exe.STRING-1-1033.bin.md)，SHA-256 `35c2e0c83f1f056ecce347f6087a575dbb4251ca2c6c3510d42a4f8adf0ec5fc`
- [atregwithapluspaths.exe.c.txt](%E5%A4%8D%E9%AA%8C-20261203/atregwithapluspaths.exe.c.txt)，SHA-256 `5d973605172b79497144d8e2909c5991c90cc377fe5fe4e08002a6f271d7ec3a`
