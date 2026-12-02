# oomfcng.dll 静态验收未通过

2026-12-03 总控对照已验证主干 `17e3224a31e0ee9830fcc6ce7960450196e284c5` 和本机安装原件复查。

- 产品 `Plus`
- 原件 `C:\Program Files\AspenTech\OOMF V15.0\xeq\oomfcng.dll`
- 文件版本 `41.0.0.7`，大小 66,600 字节
- 原件 SHA-256 `2d532327691e64374991deb057ce623799779a08350fa138de410b87f8e3be0f`

已恢复并复核原伪 C 和两个 PE 资源。原件退出回调表的初值缺少交付定义，镜像布局和异常展开也缺少可重建资料。

修复后使用同一原件重查上述缺口，并核对整件实现、装载结构和必要资源。旧交付和来源报告随原件目录迁移。

- [总控复跑证据](%E5%A4%8D%E9%AA%8C-20261203/%E6%80%BB%E6%8E%A7%E7%BC%BA%E5%8F%A3%E5%A4%8D%E6%9F%A5.json)
- [实施复查、证据说明与复跑命令](%E5%A4%8D%E9%AA%8C-20261203/%E5%AE%9E%E6%96%BD%E5%A4%8D%E6%9F%A5%E8%AE%B0%E5%BD%95.md)
- [oomfcng.dll.c.txt](%E5%A4%8D%E9%AA%8C-20261203/oomfcng.dll.c.txt)，SHA-256 `0016de659e5fc974097b430219d0174d80b578c8211394b568c86b173695f828`
- [oomfcng.dll.resources.md](%E5%A4%8D%E9%AA%8C-20261203/oomfcng.dll.resources.md)，SHA-256 `ef90ff93be11a93132cb05217d14973edfff10a589b1c2d8321af3e4f9329dab`
- [oomfcng.dll.resources.zip](%E5%A4%8D%E9%AA%8C-20261203/oomfcng.dll.resources.zip)，SHA-256 `9628b5538b61bc725bcec74e16a2a945790f9e4184e9298d70efe9c442c921d1`
