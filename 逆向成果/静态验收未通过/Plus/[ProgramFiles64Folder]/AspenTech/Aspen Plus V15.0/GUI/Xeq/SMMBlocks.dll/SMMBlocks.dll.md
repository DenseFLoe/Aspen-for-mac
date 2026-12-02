# SMMBlocks.dll 静态验收未通过

2026-12-03 总控对照 GitHub 主干 `4084ca4c275fa6eee5318de0d26a5ccfe999e390` 和本机安装原件复查。

- 产品 `Plus`
- 原件 `C:\Program Files\AspenTech\Aspen Plus V15.0\GUI\Xeq\SMMBlocks.dll`
- 文件版本 `41.0.0.614`，大小 229,416 字节
- 原件 SHA-256 `1fa5468d4285cd6721ee7f7c65daff7722c4cdd6143c7abb62ace72a38c12bee`

主干正式汇编截断 RVA 0x36A4、0x36B4、0xC9CC 三张实际分派表。前轮局部源码和资源已复核，但主干仍缺整件可重建的实现、装载结构及必要资源。归档说明所列伪 C 可从 W2 缓存取回，主干路径缺件。

修复后使用同一原件重查上述缺口，并核对整件实现、装载结构和必要资源。旧交付和来源报告随原件目录迁移。

- [总控复跑证据](%E5%A4%8D%E9%AA%8C-20261203/%E6%80%BB%E6%8E%A7%E7%BC%BA%E5%8F%A3%E5%A4%8D%E6%9F%A5.json)
- [实施复查、证据说明与复跑命令](%E5%A4%8D%E9%AA%8C-20261203/%E5%AE%9E%E6%96%BD%E5%A4%8D%E6%9F%A5%E8%AE%B0%E5%BD%95.md)
