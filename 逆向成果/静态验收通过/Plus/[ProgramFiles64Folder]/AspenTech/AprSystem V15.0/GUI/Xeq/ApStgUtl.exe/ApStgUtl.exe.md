# ApStgUtl.exe 静态验收通过

2026-12-03 总控对照已验证主干 `d039fc5efb40fc6757f8987505cd33f63846021c` 和本机安装原件复查。

- 产品 `Plus`
- 原件 `C:\Program Files\AspenTech\AprSystem V15.0\GUI\Xeq\ApStgUtl.exe`
- 文件版本 `41.0.0.614`，大小 95,784 字节
- 原件 SHA-256 `57a4f54589567740cfdc280b800ca57a8ac502acb055a1626b06467732fb0b56`

补齐六处分派表、五个提示调用与三项资源，复查整件代码、结构和外部绑定。空目录从正式源码包重建完整无签名 PE，原件的装载节和必要数据完全一致。文件差别限于证书、证书目录和分别复算的校验和。

总控在空目录独立重建并核对映射节、代码、装载结构和资源。重建文件保留无签名状态，整件差异限于证书表、证书目录及分别复算通过的 PE 校验和。实际行为留待 Windows 对照。旧交付和来源报告随原件目录迁移。

- [总控复跑证据](%E4%BF%AE%E5%A4%8D%E5%A4%8D%E9%AA%8C-20261203-047/%E6%80%BB%E6%8E%A7%E9%9D%99%E6%80%81%E5%A4%8D%E6%9F%A5.json)
- [实施复查、证据说明与复跑命令](%E4%BF%AE%E5%A4%8D%E5%A4%8D%E9%AA%8C-20261203-047/%E5%AE%9E%E6%96%BD%E5%A4%8D%E6%9F%A5%E8%AE%B0%E5%BD%95.md)
- [ApStgUtl.exe.source.zip](%E4%BF%AE%E5%A4%8D%E5%A4%8D%E9%AA%8C-20261203-047/ApStgUtl.exe.source.zip)，SHA-256 `8bea1ff8f1a82413e15e8b153e36f62d36bc3412e80cc7df6f22c419f6bdac43`
- [ApStgUtl.exe.source.md](%E4%BF%AE%E5%A4%8D%E5%A4%8D%E9%AA%8C-20261203-047/ApStgUtl.exe.source.md)，SHA-256 `008d460c5289dd2034e4b4024bb1da263a9a801b7cb34f2b77e6b5d3e230623c`
- [前次静态验收报告](ApStgUtl.exe.%E5%89%8D%E6%AC%A1%E9%9D%99%E6%80%81%E9%AA%8C%E6%94%B6.82605cd33986.md)
