# capeopenunit090.dll 静态验收未通过

2026-12-03 总控对照 GitHub 主干 `4084ca4c275fa6eee5318de0d26a5ccfe999e390` 和本机安装原件复查。

- 产品 `Plus`
- 原件 `C:\Program Files\AspenTech\Aspen Plus V15.0\Engine\Xeq\capeopenunit090.dll`
- 文件版本 `41.0.0.609`，大小 161,320 字节
- 原件 SHA-256 `5ba1d3c8bdeee73b3660c6e3c6fe193dc26eb76fa5bef7b70e952de96ac6a1d5`

正式汇编只列出了八组跳转表的部分值，原件有 736 字节，正式表项少列 688 字节。主干正式汇编、经发布附件取回的伪 C 和已知局部包均未交付原件的 832 字节版本资源。已核实旧解码报错处属于跳转表。

修复后使用同一原件重查上述缺口，并核对整件实现、装载结构和必要资源。旧交付和来源报告随原件目录迁移。

- [总控复跑证据](%E5%A4%8D%E9%AA%8C-20261203/%E6%80%BB%E6%8E%A7%E7%BC%BA%E5%8F%A3%E5%A4%8D%E6%9F%A5.json)
- [实施复查、证据说明与复跑命令](%E5%A4%8D%E9%AA%8C-20261203/%E5%AE%9E%E6%96%BD%E5%A4%8D%E6%9F%A5%E8%AE%B0%E5%BD%95.md)
