# EAMIXER.dll 静态验收未通过

2026-12-03 总控对照已验证主干 `baed62225ea63ba667bb04bf9689fa1678f84f43` 和本机安装原件复查。

- 产品 `Plus`
- 原件 `C:\Program Files\AspenTech\AMSystem V15.0\Bin\EAMIXER.dll`
- 文件版本 `41.0.0.613`，大小 220,712 字节
- 原件 SHA-256 `15974f5177de27763b2e0ed1a62b09bb0b3877762169a72857a744b5949e6cc7`

独立复编 16 处源码范围并核对 62 条补回指令、八个导出、两项原生资源和 611 项展开。一条原生过程分支、两处属性数据完整布局及最终装载仍有缺口。

修复后使用同一原件重查上述缺口，并核对整件实现、装载结构和必要资源。旧交付和来源报告随原件目录迁移。

- [总控复跑证据](%E4%BF%AE%E5%A4%8D%E5%A4%8D%E9%AA%8C-20261203-057/%E6%80%BB%E6%8E%A7%E7%BC%BA%E5%8F%A3%E5%A4%8D%E6%9F%A5.json)
- [实施复查、证据说明与复跑命令](%E4%BF%AE%E5%A4%8D%E5%A4%8D%E9%AA%8C-20261203-057/%E5%AE%9E%E6%96%BD%E5%A4%8D%E6%9F%A5%E8%AE%B0%E5%BD%95.md)
- [EAMIXER.dll.c.txt](%E4%BF%AE%E5%A4%8D%E5%A4%8D%E9%AA%8C-20261203-057/EAMIXER.dll.c.txt)，SHA-256 `737ec68913c70e106c1e189643c9c85a1dfd3adbd4b7d148719b300f74922fc5`
- [EAMIXER.dll.asm.txt](%E4%BF%AE%E5%A4%8D%E5%A4%8D%E9%AA%8C-20261203-057/EAMIXER.dll.asm.txt)，SHA-256 `5b2f9b2fb3db75c52f1d918bfd4a084d0232579d95c89d2925613b06ccd60cba`
- [EAMIXER.dll.fragments.S](%E4%BF%AE%E5%A4%8D%E5%A4%8D%E9%AA%8C-20261203-057/EAMIXER.dll.fragments.S)，SHA-256 `1c374cf7110c2c6c1c2b486e32666b896e66475daa806aab7827344c4d72bf06`
- [EAMIXER.dll.exports.def](%E4%BF%AE%E5%A4%8D%E5%A4%8D%E9%AA%8C-20261203-057/EAMIXER.dll.exports.def)，SHA-256 `92ca8922a1bb6d8f753fadfbae6f3be3c8ef9b297e652b34b1086822d0988778`
- [EAMIXER.dll.res](%E4%BF%AE%E5%A4%8D%E5%A4%8D%E9%AA%8C-20261203-057/EAMIXER.dll.res)，SHA-256 `5d824adc30570469df965b577988dfbf6a3336dcda2b40d09a468e11242d6ccb`
- [前次静态验收报告](EAMIXER.dll.%E5%89%8D%E6%AC%A1%E9%9D%99%E6%80%81%E9%AA%8C%E6%94%B6.14f4c7d144ea.md)
