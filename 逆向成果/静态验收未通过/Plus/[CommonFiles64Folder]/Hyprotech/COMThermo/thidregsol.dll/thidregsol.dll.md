# thidregsol.dll 静态验收未通过

2026-12-03 总控对照已验证主干 `d52b9101f856d09e03b551eccc01867023f5e83d` 和本机安装原件复查。

- 产品 `Plus`
- 原件 `C:\Program Files\Common Files\Hyprotech\COMThermo\thidregsol.dll`
- 文件版本 `35.0.0.1`，大小 966,592 字节
- 原件 SHA-256 `fa8ea9696764cabfeecf9f0fee60403ad269ffb88861bd352e48d4b77831e01d`

W2 两份正式导出均缺三段原件机器代码，共 1,925 字节，其中一段有两处原版分支指向。另缺 25 项 PE 资源及关联 COM 对象表数据。已按完整发布指纹找回主干缺链的伪 C。

修复后使用同一原件重查上述缺口，并核对整件实现、装载结构和必要资源。旧交付和来源报告随原件目录迁移。

- [总控复跑证据](%E5%A4%8D%E9%AA%8C-20261203/%E6%80%BB%E6%8E%A7%E7%BC%BA%E5%8F%A3%E5%A4%8D%E6%9F%A5.json)
- [实施复查、证据说明与复跑命令](%E5%A4%8D%E9%AA%8C-20261203/%E5%AE%9E%E6%96%BD%E5%A4%8D%E6%9F%A5%E8%AE%B0%E5%BD%95.md)
- [thidregsol.dll.c.txt](%E5%A4%8D%E9%AA%8C-20261203/thidregsol.dll.c.txt)，SHA-256 `a7c098de997306c0c7a6e02e85ea8fc4d9f6dc89a5712a9cb83f835e75d6fc8a`
