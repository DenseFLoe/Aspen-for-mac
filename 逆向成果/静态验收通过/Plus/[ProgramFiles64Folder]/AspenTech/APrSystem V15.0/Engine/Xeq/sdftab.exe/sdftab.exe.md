# sdftab.exe 静态验收通过

2026-12-03 总控对照已验证主干 `fa7fd5c7ba0296712e2c5a7e6acb5b3356ac6f43` 和本机安装原件复查。

- 产品 `Plus`
- 原件 `C:\Program Files\AspenTech\APrSystem V15.0\Engine\Xeq\sdftab.exe`
- 文件版本 `41.0.0.605`，大小 51,240 字节
- 原件 SHA-256 `f378e325d7b9e6b63c33c6cbe6018fc69ed456a2aef636c19dd42937c0b3ca6f`

补齐历史报告中的指令、布局和版本资源，复查完整无签名映像。空目录从正式源码包重建完整无签名 PE，原件的装载节和必要数据完全一致。文件差别限于证书、证书目录和分别复算的校验和。

总控在空目录独立重建并核对映射节、代码、装载结构和资源。重建文件保留无签名状态，整件差异限于证书表、证书目录及分别复算通过的 PE 校验和。实际行为留待 Windows 对照。旧交付和来源报告随原件目录迁移。

- [总控复跑证据](%E4%BF%AE%E5%A4%8D%E5%A4%8D%E9%AA%8C-20261203-044/%E6%80%BB%E6%8E%A7%E9%9D%99%E6%80%81%E5%A4%8D%E6%9F%A5.json)
- [实施复查、证据说明与复跑命令](%E4%BF%AE%E5%A4%8D%E5%A4%8D%E9%AA%8C-20261203-044/%E5%AE%9E%E6%96%BD%E5%A4%8D%E6%9F%A5%E8%AE%B0%E5%BD%95.md)
- [sdftab.exe.source.zip](%E4%BF%AE%E5%A4%8D%E5%A4%8D%E9%AA%8C-20261203-044/sdftab.exe.source.zip)，SHA-256 `36125446bea92b9ab8ad985c3d66956201bb8ec2c33e6178a41e3bfd0ba6b385`
- [sdftab.exe.static-readback.json](%E4%BF%AE%E5%A4%8D%E5%A4%8D%E9%AA%8C-20261203-044/sdftab.exe.static-readback.json)，SHA-256 `67446d9eae04990785440ad1ad9a8ace85afb9b397977dce94b0433ffca8c086`
- [sdftab.exe.source.md](%E4%BF%AE%E5%A4%8D%E5%A4%8D%E9%AA%8C-20261203-044/sdftab.exe.source.md)，SHA-256 `01947fe64f864854ef846bb3d3d2829ef7f84a930b3a28de76f56ff9dc4e47f8`
- [前次静态验收报告](sdftab.exe.%E5%89%8D%E6%AC%A1%E9%9D%99%E6%80%81%E9%AA%8C%E6%94%B6.fe80343e6cce.md)
