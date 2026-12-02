# thpropmanager.dll 静态验收未通过

2026-12-03 总控对照已验证主干 `35b32a782b192c01a5814f09aa5d4e5610e437b0` 和本机安装原件复查。

- 产品 `Plus`
- 原件 `C:\Program Files\Common Files\Hyprotech\COMThermo\thpropmanager.dll`
- 文件版本 `35.0.0.1`，大小 1,304,008 字节
- 原件 SHA-256 `9180e5df923c2b4b112ce9858ccfbb5e3a9316569ea2f70b3d07b530fc8294f9`

已核实同一安装原件有三段异常表标明的原生实现缺失，两处伪 C 跳转指向缺失区间。主干交付缺少原件的七项 PE 资源。找回的 W2 正式伪 C 仅作为部分成果保留。

修复后使用同一原件重查上述缺口，并核对整件实现、装载结构和必要资源。旧交付和来源报告随原件目录迁移。

- [总控复跑证据](%E5%A4%8D%E9%AA%8C-20261203/%E6%80%BB%E6%8E%A7%E7%BC%BA%E5%8F%A3%E5%A4%8D%E6%9F%A5.json)
- [实施复查、证据说明与复跑命令](%E5%A4%8D%E9%AA%8C-20261203/%E5%AE%9E%E6%96%BD%E5%A4%8D%E6%9F%A5%E8%AE%B0%E5%BD%95.md)
- [thpropmanager.dll.c.md](%E5%A4%8D%E9%AA%8C-20261203/thpropmanager.dll.c.md)，SHA-256 `5bf6122c991a30b09ae91cfc4f51480ad3540b64bfebf1f82b55b7f98aaa7655`
- [thpropmanager.dll.c.txt](%E5%A4%8D%E9%AA%8C-20261203/thpropmanager.dll.c.txt)，SHA-256 `453fa1becac25424b050d74ecceb2bf7e5515f0420e122237e4e3e513bc46dbf`
