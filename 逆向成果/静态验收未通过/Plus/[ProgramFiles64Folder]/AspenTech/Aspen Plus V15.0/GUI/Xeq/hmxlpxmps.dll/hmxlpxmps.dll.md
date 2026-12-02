# hmxlpxmps.dll 静态验收未通过

2026-12-03 总控对照已验证主干 `aa1403b63b5dca2fbd8f0bab9c3a409c16460f78` 和本机安装原件复查。

- 产品 `Plus`
- 原件 `C:\Program Files\AspenTech\Aspen Plus V15.0\GUI\Xeq\hmxlpxmps.dll`
- 文件版本 `13.1.23.0`，大小 1,382,992 字节
- 原件 SHA-256 `9c3bb9b814fda2afa3df159e8d617e7f9731a72945f4ba78d4437d0495ca3cea`

四份发布交付缺少原版的四项资源，以及 MPSStdWriter 构造函数实际引用的导出虚函数表布局。两份汇编还缺同样的两处跳转目标，两份伪 C 保留了对应逻辑。

修复后使用同一原件重查上述缺口，并核对整件实现、装载结构和必要资源。旧交付和来源报告随原件目录迁移。

- [总控复跑证据](%E5%A4%8D%E9%AA%8C-20261203/%E6%80%BB%E6%8E%A7%E7%BC%BA%E5%8F%A3%E5%A4%8D%E6%9F%A5.json)
- [实施复查、证据说明与复跑命令](%E5%A4%8D%E9%AA%8C-20261203/%E5%AE%9E%E6%96%BD%E5%A4%8D%E6%9F%A5%E8%AE%B0%E5%BD%95.md)
