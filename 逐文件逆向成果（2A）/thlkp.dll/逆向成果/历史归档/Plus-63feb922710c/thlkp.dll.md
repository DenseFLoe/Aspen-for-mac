# thlkp.dll 静态验收未通过

2026-12-03 总控对照已验证主干 `359d3969c7dcbf0cca11140ce117c284d9789813` 和本机安装原件复查。

- 产品 `Plus`
- 原件 `C:\Program Files\Common Files\Hyprotech\COMThermo\thlkp.dll`
- 文件版本 `35.0.0.1`，大小 786,880 字节
- 原件 SHA-256 `7d9d51071f5b3ec650f89e84319967f04e704de281c1ff53b9939f5f1cfc8243`

现有交付漏掉原件中的三段本机代码、相关跳转表和 COM 资源。已用安装原件实测，建议总控按原件指纹归入静态验收未通过目录，保留历史导出和本次复查证据。

修复后使用同一原件重查上述缺口，并核对整件实现、装载结构和必要资源。旧交付和来源报告随原件目录迁移。

- [总控复跑证据](%E5%A4%8D%E9%AA%8C-20261203/%E6%80%BB%E6%8E%A7%E7%BC%BA%E5%8F%A3%E5%A4%8D%E6%9F%A5.json)
- [实施复查、证据说明与复跑命令](%E5%A4%8D%E9%AA%8C-20261203/%E5%AE%9E%E6%96%BD%E5%A4%8D%E6%9F%A5%E8%AE%B0%E5%BD%95.md)
- [thlkp.dll.c.md](%E5%A4%8D%E9%AA%8C-20261203/thlkp.dll.c.md)，SHA-256 `aa47bcf2ff6a684e3202749cd7259ced7ab5980e44017df2f6a7395a26f50754`
- [thlkp.dll.c.txt](%E5%A4%8D%E9%AA%8C-20261203/thlkp.dll.c.txt)，SHA-256 `0290a1b61382507f04b1f3e978b46d1a1664d8222702002dd463b6cea2913e48`
