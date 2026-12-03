# EAFEED.dll 静态验收未通过

2026-12-03 总控对照已验证主干 `baed62225ea63ba667bb04bf9689fa1678f84f43` 和本机安装原件复查。

- 产品 `Plus`
- 原件 `C:\Program Files\AspenTech\AMSystem V15.0\Bin\EAFEED.dll`
- 文件版本 `41.0.0.613`，大小 215,592 字节
- 原件 SHA-256 `b79aa947d96fdcf46623f469a91ce2a6e2e3555ebd65575d6442628e4a43e86a`

独立编译并核对 18 处内存分配、四个数据导出、两个属性槽和两项原生资源。可链接内部成员表、异常与重定位、TLS 和入口绑定仍缺整件材料。

修复后使用同一原件重查上述缺口，并核对整件实现、装载结构和必要资源。旧交付和来源报告随原件目录迁移。

- [总控复跑证据](%E4%BF%AE%E5%A4%8D%E5%A4%8D%E9%AA%8C-20261203-057/%E6%80%BB%E6%8E%A7%E7%BC%BA%E5%8F%A3%E5%A4%8D%E6%9F%A5.json)
- [实施复查、证据说明与复跑命令](%E4%BF%AE%E5%A4%8D%E5%A4%8D%E9%AA%8C-20261203-057/%E5%AE%9E%E6%96%BD%E5%A4%8D%E6%9F%A5%E8%AE%B0%E5%BD%95.md)
- [EAFEED.dll.abi.c.md](%E4%BF%AE%E5%A4%8D%E5%A4%8D%E9%AA%8C-20261203-057/EAFEED.dll.abi.c.md)，SHA-256 `a83d50c0ff70f8ad252546f902ffe7afbbca3096de281399e703c885f24077ee`
- [EAFEED.dll.c.md](%E4%BF%AE%E5%A4%8D%E5%A4%8D%E9%AA%8C-20261203-057/EAFEED.dll.c.md)，SHA-256 `0a9de974ebefb0798da84695b8548cf564891cc954bad8fafc1d7768918daea2`
- [EAFEED.dll.c.txt](%E4%BF%AE%E5%A4%8D%E5%A4%8D%E9%AA%8C-20261203-057/EAFEED.dll.c.txt)，SHA-256 `8d9cc6019c10b97a306af10db9200c2cde7c983061ab601e43da83ccdb3c913a`
- [EAFEED.dll.asm.txt](%E4%BF%AE%E5%A4%8D%E5%A4%8D%E9%AA%8C-20261203-057/EAFEED.dll.asm.txt)，SHA-256 `3af097fcf7e799303139496dc7024a58626a4743f1014bd5ef7e14d69b5b5154`
- [EAFEED.dll.exports.def](%E4%BF%AE%E5%A4%8D%E5%A4%8D%E9%AA%8C-20261203-057/EAFEED.dll.exports.def)，SHA-256 `9d53f5d6b6bc138f2b3136b4bd1efe05582f2b7085cbdc6462fe85b2d71a6cb2`
- [EAFEED.dll.abi.c.txt](%E4%BF%AE%E5%A4%8D%E5%A4%8D%E9%AA%8C-20261203-057/EAFEED.dll.abi.c.txt)，SHA-256 `56a1fcea1f636a4df6f9e0c7ea9af692f879c379861b1981c45d745211c68d81`
- [EAFEED.dll.res](%E4%BF%AE%E5%A4%8D%E5%A4%8D%E9%AA%8C-20261203-057/EAFEED.dll.res)，SHA-256 `af53dda703e8cb24e201d5960b46317e7aa7375f78b70eb7b22a3aebfa0ce224`
- [前次静态验收报告](EAFEED.dll.%E5%89%8D%E6%AC%A1%E9%9D%99%E6%80%81%E9%AA%8C%E6%94%B6.14f4c7d144ea.md)
