# hyploader.dll 静态验收未通过

2026-12-03 总控对照已验证主干 `c28f4acf9e129c83a80a6f45c55aae7a7ee7b124` 和本机安装原件复查。

- 产品 `Plus`
- 原件 `C:\Program Files\Common Files\Hyprotech\COMThermo\hyploader.dll`
- 文件版本 `35.0.0.1`，大小 157,120 字节
- 原件 SHA-256 `640d215d64a6b5125f29fc8631ff6f77cd25e6d9f38d8afbc7c27e689cee5339`

W2 汇编漏列原件异常区间末尾的两条指令。COM 注册所需的注册脚本、类型库、GUID 数据定义和类别参数结构未完整交付，已按发布指纹找回的伪 C 仍有这些缺口。

修复后使用同一原件重查上述缺口，并核对整件实现、装载结构和必要资源。旧交付和来源报告随原件目录迁移。

- [总控复跑证据](%E5%A4%8D%E9%AA%8C-20261203/%E6%80%BB%E6%8E%A7%E7%BC%BA%E5%8F%A3%E5%A4%8D%E6%9F%A5.json)
- [实施复查、证据说明与复跑命令](%E5%A4%8D%E9%AA%8C-20261203/%E5%AE%9E%E6%96%BD%E5%A4%8D%E6%9F%A5%E8%AE%B0%E5%BD%95.md)
