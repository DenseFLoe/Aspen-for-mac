# dfmsmn.exe 静态验收通过

2026-12-03 总控对照已验证主干 `5432d0960bfc0a715b79fd5e70ef4fa0b315c896` 和本机安装原件复查。

- 产品 `Plus`
- 原件 `C:\Program Files\AspenTech\APrSystem V15.0\Engine\Xeq\dfmsmn.exe`
- 文件版本 `41.0.0.605`，大小 31,272 字节
- 原件 SHA-256 `4fc489136ca95f407243a7227f1114fa006b0e890ab5f6bfa2fe31d35a4e98c7`

恢复了原缺口的尾段、运行库代码和参数指针。用最终源码包两次空目录组装，六个节和必要资源均与安装原件一致。无签名回编件与原版的差别限于证书尾段、证书目录和分别复算正确的校验和。

总控在空目录独立重建并核对映射节、代码、装载结构和资源。重建文件保留无签名状态，整件差异限于证书表、证书目录及分别复算通过的 PE 校验和。实际行为留待 Windows 对照。旧交付和来源报告随原件目录迁移。

- [总控复跑证据](%E4%BF%AE%E5%A4%8D%E5%A4%8D%E9%AA%8C-20261203-039/%E6%80%BB%E6%8E%A7%E9%9D%99%E6%80%81%E5%A4%8D%E6%9F%A5.json)
- [实施复查、证据说明与复跑命令](%E4%BF%AE%E5%A4%8D%E5%A4%8D%E9%AA%8C-20261203-039/%E5%AE%9E%E6%96%BD%E5%A4%8D%E6%9F%A5%E8%AE%B0%E5%BD%95.md)
- [dfmsmn.exe.source.zip](%E4%BF%AE%E5%A4%8D%E5%A4%8D%E9%AA%8C-20261203-039/dfmsmn.exe.source.zip)，SHA-256 `67e2329b97aa72da09344e442eebafea6f1dfcf8702322e28b03716ffe4e4e86`
- [dfmsmn.exe.static-readback.json](%E4%BF%AE%E5%A4%8D%E5%A4%8D%E9%AA%8C-20261203-039/dfmsmn.exe.static-readback.json)，SHA-256 `d8e1f76d7fd39c388b96da5bad96c85a7fe8687e4c966d19aa4815786111ac20`
- [dfmsmn.exe.source.md](%E4%BF%AE%E5%A4%8D%E5%A4%8D%E9%AA%8C-20261203-039/dfmsmn.exe.source.md)，SHA-256 `c98b3cea0846022ea013e0fdc790b2269408ff6a5523ef3bfee298ef0e2f0fac`
- [前次静态验收报告](dfmsmn.exe.%E5%89%8D%E6%AC%A1%E9%9D%99%E6%80%81%E9%AA%8C%E6%94%B6.e9603536cbb2.md)
