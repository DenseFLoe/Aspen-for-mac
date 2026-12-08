# ApwnContext.dll 静态验收未通过

2026-12-03 总控对照已验证主干 `02205fa43177f3e33e1a2789900479429e73ff72` 和本机安装原件复查。

- 产品 `Plus`
- 原件 `C:\Program Files\AspenTech\AprSystem V15.0\GUI\Xeq\ApwnContext.dll`
- 文件版本 `41.0.0.614`，大小 122,408 字节
- 原件 SHA-256 `f07f318232c9c683ef47bf2c51ccedeb3bec9b7336340bc5a8ec985b0416a94d`

两份历史伪 C 的文档关闭路径漏传原件虚调用所用的文档对象。主干及已核对的 W2 交付缺七项 PE 资源（含实际注册使用的 COM 类型库）及对应的展开元数据。已找回并核对正式伪 C，修复后须逐项复验。

修复后使用同一原件重查上述缺口，并核对整件实现、装载结构和必要资源。旧交付和来源报告随原件目录迁移。

- [总控复跑证据](%E5%A4%8D%E9%AA%8C-20261203/%E6%80%BB%E6%8E%A7%E7%BC%BA%E5%8F%A3%E5%A4%8D%E6%9F%A5.json)
- [实施复查、证据说明与复跑命令](%E5%A4%8D%E9%AA%8C-20261203/%E5%AE%9E%E6%96%BD%E5%A4%8D%E6%9F%A5%E8%AE%B0%E5%BD%95.md)
- [ApwnContext.dll.c.md](%E5%A4%8D%E9%AA%8C-20261203/ApwnContext.dll.c.md)，SHA-256 `dc016056b7bfe25f5ea1240886e8e321809c8530d09c556f8cc7a3de747da900`
- [ApwnContext.dll.c.txt](%E5%A4%8D%E9%AA%8C-20261203/ApwnContext.dll.c.txt)，SHA-256 `496e26e1198239981955e56b15198b60450af50c80a46d90e16671b592c81451`
