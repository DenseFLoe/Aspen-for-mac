# atxc.dll 静态验收未通过

2026-12-03 总控对照已验证主干 `aa1403b63b5dca2fbd8f0bab9c3a409c16460f78` 和本机安装原件复查。

- 产品 `Properties`
- 原件 `C:\Program Files\AspenTech\Aspen Properties V15.0\GUI\xeq\atxc.dll`
- 文件版本 `25.0.0.0`，大小 685,096 字节
- 原件 SHA-256 `2aa3662174fbd957a02d92f3d3e9938f2bcab8f117b55792639e6234eaf6b67d`

原件两条直接跳转所到达的内部函数体在 W2 反汇编和同指纹伪 C 中均缺失。15 个导出切片、一个跳转表片段及两项独立资源已复核一致，整件还缺完整实现和 PE 静态交付。

修复后使用同一原件重查上述缺口，并核对整件实现、装载结构和必要资源。旧交付和来源报告随原件目录迁移。

- [总控复跑证据](%E5%A4%8D%E9%AA%8C-20261203/%E6%80%BB%E6%8E%A7%E7%BC%BA%E5%8F%A3%E5%A4%8D%E6%9F%A5.json)
- [实施复查、证据说明与复跑命令](%E5%A4%8D%E9%AA%8C-20261203/%E5%AE%9E%E6%96%BD%E5%A4%8D%E6%9F%A5%E8%AE%B0%E5%BD%95.md)
- [atxc.dll.c.md](%E5%A4%8D%E9%AA%8C-20261203/atxc.dll.c.md)，SHA-256 `0dbb929798d426b09a839d79ab95369aab9d7372e1a24f1b8464636ba75e10ba`
- [atxc.dll.c.txt](%E5%A4%8D%E9%AA%8C-20261203/atxc.dll.c.txt)，SHA-256 `d89110cb1383e7fc8cc349bfff914a5895c80dee3085b30fa91979ba5da701c7`
