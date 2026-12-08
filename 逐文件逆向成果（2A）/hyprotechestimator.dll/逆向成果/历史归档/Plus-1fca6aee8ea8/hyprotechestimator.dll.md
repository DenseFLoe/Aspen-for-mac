# hyprotechestimator.dll 静态验收未通过

2026-12-03 总控对照已验证主干 `d52b9101f856d09e03b551eccc01867023f5e83d` 和本机安装原件复查。

- 产品 `Plus`
- 原件 `C:\Program Files\Common Files\Hyprotech\COMThermo\hyprotechestimator.dll`
- 文件版本 `35.0.0.1`，大小 819,648 字节
- 原件 SHA-256 `42f11da6abf7b7a41f658d100455c630390b27f9c270734ac8dae5b7b3f81583`

原版有三个原生代码区间（含两张跳表）及五项 PE 资源缺交付。差分迭代的伪 C 丢失原版浮点实参。主干缺链的历史 W2 伪 C 已按原发布指纹找回。

修复后使用同一原件重查上述缺口，并核对整件实现、装载结构和必要资源。旧交付和来源报告随原件目录迁移。

- [总控复跑证据](%E5%A4%8D%E9%AA%8C-20261203/%E6%80%BB%E6%8E%A7%E7%BC%BA%E5%8F%A3%E5%A4%8D%E6%9F%A5.json)
- [实施复查、证据说明与复跑命令](%E5%A4%8D%E9%AA%8C-20261203/%E5%AE%9E%E6%96%BD%E5%A4%8D%E6%9F%A5%E8%AE%B0%E5%BD%95.md)
- [hyprotechestimator.dll.c.txt](%E5%A4%8D%E9%AA%8C-20261203/hyprotechestimator.dll.c.txt)，SHA-256 `b7a9185912e2d192c9c26ed4d3a8f9308f1b45061e967c1ae219ed9cb558e562`
