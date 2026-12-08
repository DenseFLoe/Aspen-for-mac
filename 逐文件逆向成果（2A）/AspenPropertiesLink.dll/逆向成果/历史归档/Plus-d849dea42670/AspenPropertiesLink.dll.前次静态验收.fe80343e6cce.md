# AspenPropertiesLink.dll 静态验收未通过

2026-12-03 总控对照已验证主干 `ce3387bd74d6c24560891bfc8b8c4f71b5276cf7` 和本机安装原件复查。

- 产品 `Plus`
- 原件 `C:\Program Files\AspenTech\Aspen Hydraulics V15.0\AspenPropertiesLink.dll`
- 文件版本 `41.0.0.99`，大小 52,672 字节
- 原件 SHA-256 `4207fcf7869f7459f55f742a64b619f2f43cd462d1163b884556fcd6d2ef928f`

原件确认两条计算路径引用的共享数据缺少定义和初值，其中一处原始初值为 1。还缺两项 PE 资源及完整可复核的原生实现与装载布局。主干正式伪 C 路径返回 404，已复用经指纹核对的 W2 发布包成员。

修复后使用同一原件重查上述缺口，并核对整件实现、装载结构和必要资源。旧交付和来源报告随原件目录迁移。

- [总控复跑证据](%E5%A4%8D%E9%AA%8C-20261203/%E6%80%BB%E6%8E%A7%E7%BC%BA%E5%8F%A3%E5%A4%8D%E6%9F%A5.json)
- [实施复查、证据说明与复跑命令](%E5%A4%8D%E9%AA%8C-20261203/%E5%AE%9E%E6%96%BD%E5%A4%8D%E6%9F%A5%E8%AE%B0%E5%BD%95.md)
- [AspenPropertiesLink.dll.c.txt](%E5%A4%8D%E9%AA%8C-20261203/AspenPropertiesLink.dll.c.txt)，SHA-256 `0a78c710a4fc65d65ff501514e332e797a873a8b8394e884bf139fc103b8bdbd`
