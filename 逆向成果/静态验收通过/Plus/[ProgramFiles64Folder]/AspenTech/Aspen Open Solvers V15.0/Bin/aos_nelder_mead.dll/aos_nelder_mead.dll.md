# aos_nelder_mead.dll 静态验收通过

2026-12-03 总控对照已验证主干 `a86a83be5a1bf312afd3e9462299ade87d4be263` 和本机安装原件复查。

- 产品 `Plus`
- 原件 `C:\Program Files\AspenTech\Aspen Open Solvers V15.0\Bin\aos_nelder_mead.dll`
- 文件版本 `41.0.0.11`，大小 110,120 字节
- 原件 SHA-256 `81bb202eef63947cfef1216a7362c0f632ddb60a917d99d3b77f144442f5becb`

复验 AVX-512 分派、范围检查尾部、复制续段与工厂数据，核对补回实现、七节和两项资源。空目录从正式源码包重建完整无签名 PE，原件的装载节和必要数据完全一致。文件差别限于证书、证书目录和分别复算的校验和。

总控在空目录独立重建并核对映射节、代码、装载结构和资源。重建文件保留无签名状态，整件差异限于证书表、证书目录及分别复算通过的 PE 校验和。实际行为留待 Windows 对照。旧交付和来源报告随原件目录迁移。

- [总控复跑证据](%E4%BF%AE%E5%A4%8D%E5%A4%8D%E9%AA%8C-20261203-051/%E6%80%BB%E6%8E%A7%E9%9D%99%E6%80%81%E5%A4%8D%E6%9F%A5.json)
- [实施复查、证据说明与复跑命令](%E4%BF%AE%E5%A4%8D%E5%A4%8D%E9%AA%8C-20261203-051/%E5%AE%9E%E6%96%BD%E5%A4%8D%E6%9F%A5%E8%AE%B0%E5%BD%95.md)
- [aos_nelder_mead.dll.source.zip](%E4%BF%AE%E5%A4%8D%E5%A4%8D%E9%AA%8C-20261203-051/aos_nelder_mead.dll.source.zip)，SHA-256 `9aa7715361fae45240dc0dd02f7f56dd01198841c39ad23ef60aa12ff4209911`
- [aos_nelder_mead.dll.static-readback.json](%E4%BF%AE%E5%A4%8D%E5%A4%8D%E9%AA%8C-20261203-051/aos_nelder_mead.dll.static-readback.json)，SHA-256 `024904ae685dc73f82f19f40402c9d81463000fe32dc0db3a4f12ad5e8696a5a`
- [aos_nelder_mead.dll.source.md](%E4%BF%AE%E5%A4%8D%E5%A4%8D%E9%AA%8C-20261203-051/aos_nelder_mead.dll.source.md)，SHA-256 `e619c77c5501547b04a19845bff8c5a448604c3023de991cbe90415fd5679154`
- [前次静态验收报告](aos_nelder_mead.dll.%E5%89%8D%E6%AC%A1%E9%9D%99%E6%80%81%E9%AA%8C%E6%94%B6.82605cd33986.md)
