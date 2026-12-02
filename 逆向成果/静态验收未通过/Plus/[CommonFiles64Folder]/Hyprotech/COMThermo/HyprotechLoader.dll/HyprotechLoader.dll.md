# HyprotechLoader.dll 静态验收未通过

2026-12-03 总控对照已验证主干 `c28f4acf9e129c83a80a6f45c55aae7a7ee7b124` 和本机安装原件复查。

- 产品 `Plus`
- 原件 `C:\Program Files\Common Files\Hyprotech\COMThermo\HyprotechLoader.dll`
- 文件版本 `35.0.0.1`，大小 169,928 字节
- 原件 SHA-256 `bbf5e93358838f7e18b084f2f592db3b90c24fd8165f4a9f45876b29c6191c35`

两个历史导出的 799 个函数入口一致。DllMain 使用的 ATL 对象表缺少初始化记录与六个回调绑定，COM 注册脚本和嵌入类型库也未交付。已从 W2 核对指纹取回主干断链的伪 C。

修复后使用同一原件重查上述缺口，并核对整件实现、装载结构和必要资源。旧交付和来源报告随原件目录迁移。

- [总控复跑证据](%E5%A4%8D%E9%AA%8C-20261203/%E6%80%BB%E6%8E%A7%E7%BC%BA%E5%8F%A3%E5%A4%8D%E6%9F%A5.json)
- [实施复查、证据说明与复跑命令](%E5%A4%8D%E9%AA%8C-20261203/%E5%AE%9E%E6%96%BD%E5%A4%8D%E6%9F%A5%E8%AE%B0%E5%BD%95.md)
