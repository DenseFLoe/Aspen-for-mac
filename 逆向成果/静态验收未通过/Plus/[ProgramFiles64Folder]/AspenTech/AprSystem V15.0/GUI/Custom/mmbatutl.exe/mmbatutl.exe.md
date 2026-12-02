# mmbatutl.exe 静态验收未通过

2026-12-03 总控对照已验证主干 `80d2e7e128e32544fba12f70bc7c6d0b42f8f6bc` 和本机安装原件复查。

- 产品 `Plus`
- 原件 `C:\Program Files\AspenTech\AprSystem V15.0\GUI\Custom\mmbatutl.exe`
- 文件版本 `10.0.98.219`，大小 33,832 字节
- 原件 SHA-256 `37932aac01d19c062d720e21f541cd4238f125ca4fe2d201d9d59af27f1037cc`

两张分支表分别漏列 29 个四字节目标和 67 个字节索引。正式伪 C 第 685 行把第 33 分支的原件路径常量替换成占位符。版本和清单资源缺少正式交付。

修复后使用同一原件重查上述缺口，并核对整件实现、装载结构和必要资源。旧交付和来源报告随原件目录迁移。

- [总控复跑证据](%E5%A4%8D%E9%AA%8C-20261203/%E6%80%BB%E6%8E%A7%E7%BC%BA%E5%8F%A3%E5%A4%8D%E6%9F%A5.json)
- [实施复查、证据说明与复跑命令](%E5%A4%8D%E9%AA%8C-20261203/%E5%AE%9E%E6%96%BD%E5%A4%8D%E6%9F%A5%E8%AE%B0%E5%BD%95.md)
- [mmbatutl.exe.formal.c.txt](%E5%A4%8D%E9%AA%8C-20261203/mmbatutl.exe.formal.c.txt)，SHA-256 `2c861b7bb457277d446fe1d1dccfdd4cc79e3cc36567586efa94493599e852ec`
- [mmbatutl.exe.stage.c.txt](%E5%A4%8D%E9%AA%8C-20261203/mmbatutl.exe.stage.c.txt)，SHA-256 `eb56f622b6d7bb20ba00b92a4744f6d9a9e81d34911275c184d4ef4e61a8f05e`
