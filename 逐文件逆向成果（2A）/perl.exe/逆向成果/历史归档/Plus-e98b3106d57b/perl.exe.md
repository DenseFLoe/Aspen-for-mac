# perl.exe 静态验收通过

2026-12-03 总控对照已验证主干 `6936f761ea031fb86bebacfe8b6fc34c37d44710` 和本机安装原件复查。

- 产品 `Plus`
- 原件 `C:\Program Files\AspenTech\APrSystem V15.0\Engine\Xeq\perl.exe`
- 文件版本 `5.28.1.0`，大小 166,720 字节
- 原件 SHA-256 `c52f29dec8ce9f6b24082e5588d9ae33ad792ef75d0e534e1e880f95e7a16429`

补齐完整 PE 构建入口和资源树，纠正 12 条 NOP 的编码。复验 RunPerl 三参及 EAX 返回、诊断原文、十个装载节和九项资源。空目录从正式源码包重建完整无签名 PE，原件的装载节和必要数据完全一致。文件差别限于证书、证书目录和分别复算的校验和。

总控在空目录独立重建并核对映射节、代码、装载结构和资源。重建文件保留无签名状态，整件差异限于证书表、证书目录及分别复算通过的 PE 校验和。实际行为留待 Windows 对照。旧交付和来源报告随原件目录迁移。

- [总控复跑证据](%E4%BF%AE%E5%A4%8D%E5%A4%8D%E9%AA%8C-20261203-054/%E6%80%BB%E6%8E%A7%E9%9D%99%E6%80%81%E5%A4%8D%E6%9F%A5.json)
- [实施复查、证据说明与复跑命令](%E4%BF%AE%E5%A4%8D%E5%A4%8D%E9%AA%8C-20261203-054/%E5%AE%9E%E6%96%BD%E5%A4%8D%E6%9F%A5%E8%AE%B0%E5%BD%95.md)
- [perl.exe.source.zip](%E4%BF%AE%E5%A4%8D%E5%A4%8D%E9%AA%8C-20261203-054/perl.exe.source.zip)，SHA-256 `c44a8a971e17ae31ae794f3d6d03088454f7f42cbdade2e82c59500b5c621b59`
- [perl.exe.static-readback.json](%E4%BF%AE%E5%A4%8D%E5%A4%8D%E9%AA%8C-20261203-054/perl.exe.static-readback.json)，SHA-256 `c09707eb935df38a35b8e44c098d8ba5d39210a47c77a54718a278405e7751aa`
- [perl.exe.source.md](%E4%BF%AE%E5%A4%8D%E5%A4%8D%E9%AA%8C-20261203-054/perl.exe.source.md)，SHA-256 `3d80e1f088267dc54fdc887dfdd557410968cd71b635c56c860af1b7efbf71f6`
- [前次静态验收报告](perl.exe.%E5%89%8D%E6%AC%A1%E9%9D%99%E6%80%81%E9%AA%8C%E6%94%B6.39a4b1ddc764.md)
