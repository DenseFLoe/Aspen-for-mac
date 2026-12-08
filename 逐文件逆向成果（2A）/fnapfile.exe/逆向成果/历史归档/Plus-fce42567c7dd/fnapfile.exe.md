# fnapfile.exe 静态验收通过

2026-12-03 总控对照已验证主干 `91a53cfafd690e3874bbd4d8cbc92421154dfd1d` 和本机安装原件复查。

- 产品 `Plus`
- 原件 `C:\Program Files\AspenTech\APrSystem V15.0\Engine\Xeq\fnapfile.exe`
- 文件版本 `原件无可读固定版本字段`，大小 38,440 字节
- 原件 SHA-256 `0c001f623a58b6a30bc26b55f2e3c2ceab2215f8f8e4152ba0d69a943ec258a9`

恢复旧报告的十段指令、八项跳转分派和帮助文本，从可编辑记录重建 DOS 和 Rich 头，核对完整文件。空目录从正式源码包重建完整无签名 PE，原件的装载节和必要数据完全一致。文件差别限于证书、证书目录和分别复算的校验和。

总控在空目录独立重建并核对映射节、代码、装载结构和资源。重建文件保留无签名状态，整件差异限于证书表、证书目录及分别复算通过的 PE 校验和。实际行为留待 Windows 对照。旧交付和来源报告随原件目录迁移。

- [总控复跑证据](%E4%BF%AE%E5%A4%8D%E5%A4%8D%E9%AA%8C-20261203-041/%E6%80%BB%E6%8E%A7%E9%9D%99%E6%80%81%E5%A4%8D%E6%9F%A5.json)
- [实施复查、证据说明与复跑命令](%E4%BF%AE%E5%A4%8D%E5%A4%8D%E9%AA%8C-20261203-041/%E5%AE%9E%E6%96%BD%E5%A4%8D%E6%9F%A5%E8%AE%B0%E5%BD%95.md)
- [fnapfile.exe.source.zip](%E4%BF%AE%E5%A4%8D%E5%A4%8D%E9%AA%8C-20261203-041/fnapfile.exe.source.zip)，SHA-256 `c7484eca366de3bd949b473a82c187c05bcbfde818a8318648c738587d6ee542`
- [fnapfile.exe.static-readback.json](%E4%BF%AE%E5%A4%8D%E5%A4%8D%E9%AA%8C-20261203-041/fnapfile.exe.static-readback.json)，SHA-256 `3d458f0729eed2517672dbfbe08f3616373771fd7323a375a56f626d539c860e`
- [fnapfile.exe.source.md](%E4%BF%AE%E5%A4%8D%E5%A4%8D%E9%AA%8C-20261203-041/fnapfile.exe.source.md)，SHA-256 `34eb190efea3b6cd47edbcbf4737fed911c11428a1e7fcd6e6eae30124741ab9`
- [前次静态验收报告](fnapfile.exe.%E5%89%8D%E6%AC%A1%E9%9D%99%E6%80%81%E9%AA%8C%E6%94%B6.5432d0960bfc.md)
