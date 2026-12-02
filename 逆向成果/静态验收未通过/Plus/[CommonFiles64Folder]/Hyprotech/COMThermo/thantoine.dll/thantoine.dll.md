# thantoine.dll 静态验收未通过

2026-12-03 总控对照已验证主干 `dd884a897cb8429925000f9f22e77c7e65a15bbb` 和本机安装原件复查。

- 产品 `Plus`
- 原件 `C:\Program Files\Common Files\Hyprotech\COMThermo\thantoine.dll`
- 文件版本 `35.0.0.1`，大小 677,320 字节
- 原件 SHA-256 `86f7c0f360f8758bca5d187fe1e0dd2fea1d5937b07df0a9a98f0f35ed989d85`

已确认伪 C 漏掉原件实传的浮点参数；历史正式导出遗漏三个有原件展开记录的代码区间，并缺少 12 个实读系数定义及 COM 类型库等 10 项资源。原 W2 伪 C 已从历史发布包找回并核对完整指纹。

修复后使用同一原件重查上述缺口，并核对整件实现、装载结构和必要资源。旧交付和来源报告随原件目录迁移。

- [总控复跑证据](%E5%A4%8D%E9%AA%8C-20261203/%E6%80%BB%E6%8E%A7%E7%BC%BA%E5%8F%A3%E5%A4%8D%E6%9F%A5.json)
- [实施复查、证据说明与复跑命令](%E5%A4%8D%E9%AA%8C-20261203/%E5%AE%9E%E6%96%BD%E5%A4%8D%E6%9F%A5%E8%AE%B0%E5%BD%95.md)
- [thantoine.dll.c.txt](%E5%A4%8D%E9%AA%8C-20261203/thantoine.dll.c.txt)，SHA-256 `c5e80e17169c972c87a7dde953ae18a47d39c290f3017d18f0da92934195d931`
