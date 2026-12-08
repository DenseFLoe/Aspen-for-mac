# strlibmn.exe 静态验收通过

2026-12-03 总控对照已验证主干 `91a53cfafd690e3874bbd4d8cbc92421154dfd1d` 和本机安装原件复查。

- 产品 `Plus`
- 原件 `C:\Program Files\AspenTech\Aspen Plus V15.0\Engine\Xeq\strlibmn.exe`
- 文件版本 `41.0.0.605`，大小 35,880 字节
- 原件 SHA-256 `749bb79f6cb4acd7e3d7b17cacf4dea365e1c24c7f24dd139b024666b20de6b7`

补齐九段旧缺失指令、15 项跳表和版本资源，核对六节、入口、绑定及展开。空目录从正式源码包重建完整无签名 PE，原件的装载节和必要数据完全一致。文件差别限于证书、证书目录和分别复算的校验和。

总控在空目录独立重建并核对映射节、代码、装载结构和资源。重建文件保留无签名状态，整件差异限于证书表、证书目录及分别复算通过的 PE 校验和。实际行为留待 Windows 对照。旧交付和来源报告随原件目录迁移。

- [总控复跑证据](%E4%BF%AE%E5%A4%8D%E5%A4%8D%E9%AA%8C-20261203-041/%E6%80%BB%E6%8E%A7%E9%9D%99%E6%80%81%E5%A4%8D%E6%9F%A5.json)
- [实施复查、证据说明与复跑命令](%E4%BF%AE%E5%A4%8D%E5%A4%8D%E9%AA%8C-20261203-041/%E5%AE%9E%E6%96%BD%E5%A4%8D%E6%9F%A5%E8%AE%B0%E5%BD%95.md)
- [strlibmn.exe.source.zip](%E4%BF%AE%E5%A4%8D%E5%A4%8D%E9%AA%8C-20261203-041/strlibmn.exe.source.zip)，SHA-256 `0f169607ad5dce4b9ef766cf92c6f9e820afe091f8d2de4375d153bb11284593`
- [strlibmn.exe.static-readback.json](%E4%BF%AE%E5%A4%8D%E5%A4%8D%E9%AA%8C-20261203-041/strlibmn.exe.static-readback.json)，SHA-256 `fcab89d248bba2346b47ce81d8413cc243b593be6c0bad902c519dc81017539c`
- [前次静态验收报告](strlibmn.exe.%E5%89%8D%E6%AC%A1%E9%9D%99%E6%80%81%E9%AA%8C%E6%94%B6.e9603536cbb2.md)
