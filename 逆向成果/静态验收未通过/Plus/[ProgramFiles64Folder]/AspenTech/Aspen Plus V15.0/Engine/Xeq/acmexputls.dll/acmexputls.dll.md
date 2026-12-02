# acmexputls.dll 静态验收未通过

2026-12-03 总控对照已验证主干 `8d871ec9b64e34143bb067668e409f16ae1d003f` 和本机安装原件复查。

- 产品 `Plus`
- 原件 `C:\Program Files\AspenTech\Aspen Plus V15.0\Engine\Xeq\acmexputls.dll`
- 文件版本 `41.0.0.609`，大小 589,864 字节
- 原件 SHA-256 `bb7d063219d5fb47d670fa703d57c1a1ac1369615d87111ae68bcf896a53d738`

两处调用的交付伪 C 都把三个 64 位地址缩成 32 位，原件指令确认被调函数通过这些地址读取或写入数据。交付还缺一处已确认使用的数据定义和原版版本资源。正式伪 C 已从 W2 发布包取回并验指纹，主干列出的同名路径返回 404。

修复后使用同一原件重查上述缺口，并核对整件实现、装载结构和必要资源。旧交付和来源报告随原件目录迁移。

- [总控复跑证据](%E5%A4%8D%E9%AA%8C-20261203/%E6%80%BB%E6%8E%A7%E7%BC%BA%E5%8F%A3%E5%A4%8D%E6%9F%A5.json)
- [实施复查、证据说明与复跑命令](%E5%A4%8D%E9%AA%8C-20261203/%E5%AE%9E%E6%96%BD%E5%A4%8D%E6%9F%A5%E8%AE%B0%E5%BD%95.md)
- [acmexputls.dll.c.txt](%E5%A4%8D%E9%AA%8C-20261203/acmexputls.dll.c.txt)，SHA-256 `4f67970c902c072c1df57be7fbbdb055c62166d7ec90730a666c3b953948fdf8`
