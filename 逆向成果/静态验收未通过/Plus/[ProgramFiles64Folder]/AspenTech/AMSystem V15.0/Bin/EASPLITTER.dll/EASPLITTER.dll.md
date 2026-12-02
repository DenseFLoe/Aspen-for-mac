# EASPLITTER.dll 静态验收未通过

2026-12-03 总控对照已验证主干 `c28f4acf9e129c83a80a6f45c55aae7a7ee7b124` 和本机安装原件复查。

- 产品 `Plus`
- 原件 `C:\Program Files\AspenTech\AMSystem V15.0\Bin\EASPLITTER.dll`
- 文件版本 `41.0.0.613`，大小 188,456 字节
- 原件 SHA-256 `f4c05699b4b8bffb08c91ae502eef5c04bd5b361ece7c0c3377836854de3a24c`

原件与 Aspen Plus V15 安装记录一致。两个导出工厂的正式伪 C 丢失对象分配及分配结果传递；四个数据导出和嵌入资源也没有交付。基线主干还缺少已从发布包核回的正式伪 C 文件。

修复后使用同一原件重查上述缺口，并核对整件实现、装载结构和必要资源。旧交付和来源报告随原件目录迁移。

- [总控复跑证据](%E5%A4%8D%E9%AA%8C-20261203/%E6%80%BB%E6%8E%A7%E7%BC%BA%E5%8F%A3%E5%A4%8D%E6%9F%A5.json)
- [实施复查、证据说明与复跑命令](%E5%A4%8D%E9%AA%8C-20261203/%E5%AE%9E%E6%96%BD%E5%A4%8D%E6%9F%A5%E8%AE%B0%E5%BD%95.md)
