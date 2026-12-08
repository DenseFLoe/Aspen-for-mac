# ApTrainExe.exe 静态验收通过

2026-12-03 总控对照已验证主干 `f53938a3fbf4580379de460e118b162b4c685d15` 和本机安装原件复查。

- 产品 `Plus`
- 原件 `C:\Program Files\AspenTech\Aspen Plus V15.0\Engine\Xeq\ApTrainExe.exe`
- 文件版本 `1.0.0.1`，大小 129,576 字节
- 原件 SHA-256 `bdfebb7d5559ca82b429759836df56e468cb444804d5ecc2ee9ad7434e1aef9a`

核对九张分派表、五项资源和 COM 类型绑定，从可编辑汇编重建并复核六个装载节与异常展开。空目录从正式源码包重建完整无签名 PE，原件的装载节和必要数据完全一致。文件差别限于证书、证书目录和分别复算的校验和。

总控在空目录独立重建并核对映射节、代码、装载结构和资源。重建文件保留无签名状态，整件差异限于证书表、证书目录及分别复算通过的 PE 校验和。实际行为留待 Windows 对照。旧交付和来源报告随原件目录迁移。

- [总控复跑证据](%E4%BF%AE%E5%A4%8D%E5%A4%8D%E9%AA%8C-20261203-052/%E6%80%BB%E6%8E%A7%E9%9D%99%E6%80%81%E5%A4%8D%E6%9F%A5.json)
- [实施复查、证据说明与复跑命令](%E4%BF%AE%E5%A4%8D%E5%A4%8D%E9%AA%8C-20261203-052/%E5%AE%9E%E6%96%BD%E5%A4%8D%E6%9F%A5%E8%AE%B0%E5%BD%95.md)
- [ApTrainExe.exe.source.zip](%E4%BF%AE%E5%A4%8D%E5%A4%8D%E9%AA%8C-20261203-052/ApTrainExe.exe.source.zip)，SHA-256 `4ccda21cc17b6519cab3ef728c58732174097ba23044b78c682b952eaf96bd67`
- [ApTrainExe.exe.static-readback.json](%E4%BF%AE%E5%A4%8D%E5%A4%8D%E9%AA%8C-20261203-052/ApTrainExe.exe.static-readback.json)，SHA-256 `4e732dd7f837f99208066be9a66b383dd48613e026fe085896e4f345ff78098a`
- [ApTrainExe.exe.source.md](%E4%BF%AE%E5%A4%8D%E5%A4%8D%E9%AA%8C-20261203-052/ApTrainExe.exe.source.md)，SHA-256 `985e8614482bbe6c69383106bd8ec077edfc3fef47e88242e8c6c70655b2951b`
- [前次静态验收报告](ApTrainExe.exe.%E5%89%8D%E6%AC%A1%E9%9D%99%E6%80%81%E9%AA%8C%E6%94%B6.9050b4adde7d.md)
