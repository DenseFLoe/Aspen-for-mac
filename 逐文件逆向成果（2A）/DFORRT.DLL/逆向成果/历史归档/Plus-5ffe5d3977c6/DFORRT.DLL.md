# DFORRT.DLL 静态验收未通过

2026-12-03 总控对照已验证主干 `fbcb5c0e771a09489f680df2f73af8dea0462190` 和本机安装原件复查。

- 产品 `Plus`
- 原件 `C:\Program Files\AspenTech\Aspen Plus V15.0\Engine\ComSpyro6\DFORRT.DLL`
- 文件版本 `6.6.913.106`，大小 464,936 字节
- 原件 SHA-256 `55feac83f8b277ef42d10e1d2125685a38b4982fb3b9c8bd9128ef1d55a25575`

独立重编 184 张原生分派表、43 张紧凑索引表及版本资源。仍缺 34 张紧凑索引表、其余代码和初始化数据，v11 整件待核。

修复后使用同一原件重查上述缺口，并核对整件实现、装载结构和必要资源。旧交付和来源报告随原件目录迁移。

- [总控复跑证据](%E4%BF%AE%E5%A4%8D%E5%A4%8D%E9%AA%8C-20261203-058/%E6%80%BB%E6%8E%A7%E7%BC%BA%E5%8F%A3%E5%A4%8D%E6%9F%A5.json)
- [实施复查、证据说明与复跑命令](%E4%BF%AE%E5%A4%8D%E5%A4%8D%E9%AA%8C-20261203-058/%E5%AE%9E%E6%96%BD%E5%A4%8D%E6%9F%A5%E8%AE%B0%E5%BD%95.md)
- [DFORRT.DLL.jump-tables.asm](%E4%BF%AE%E5%A4%8D%E5%A4%8D%E9%AA%8C-20261203-058/DFORRT.DLL.jump-tables.asm)，SHA-256 `0ae57e4a7ae2e43d73a977b0cab3eb907d05772ccb63233f47f8515207dcb2ef`
- [DFORRT.DLL.repaired.asm.txt](%E4%BF%AE%E5%A4%8D%E5%A4%8D%E9%AA%8C-20261203-058/DFORRT.DLL.repaired.asm.txt)，SHA-256 `57bf86b51f75c40dd5ddfe78623c051102e82d39f8731ea2b91bf8f2e15cefaa`
- [DFORRT.DLL.version.bin](%E4%BF%AE%E5%A4%8D%E5%A4%8D%E9%AA%8C-20261203-058/DFORRT.DLL.version.bin)，SHA-256 `69052522933ad1730dfe7265faaf987202e962e0e969120248e22d611e353d14`
- [DFORRT.DLL.version.s](%E4%BF%AE%E5%A4%8D%E5%A4%8D%E9%AA%8C-20261203-058/DFORRT.DLL.version.s)，SHA-256 `8901383073cc3e5b7e65f1d9d83ab3349a337c8b2229f0f8ae872aaf7f904dd1`
- [前次静态验收报告](DFORRT.DLL.%E5%89%8D%E6%AC%A1%E9%9D%99%E6%80%81%E9%AA%8C%E6%94%B6.baed62225ea6.md)
