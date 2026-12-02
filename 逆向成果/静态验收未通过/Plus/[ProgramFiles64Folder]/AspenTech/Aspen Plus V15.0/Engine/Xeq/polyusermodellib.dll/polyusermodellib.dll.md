# polyusermodellib.dll 静态验收未通过

2026-12-03 总控对照 GitHub 主干 `4084ca4c275fa6eee5318de0d26a5ccfe999e390` 和本机安装原件复查。

- 产品 `Plus`
- 原件 `C:\Program Files\AspenTech\Aspen Plus V15.0\Engine\Xeq\polyusermodellib.dll`
- 文件版本 `原件无可读固定版本字段`，大小 227,368 字节
- 原件 SHA-256 `4326f11198348fee3d6389cd7abbd7aca61d925d2800f3dabf509c025da5eb02`

主干反汇编漏掉 CRT 初始化可达的 4 条指令（12 字节）。找回的 W2 伪 C 保留了该段退出回调注册逻辑，但两份交付仍缺已引用的计算常量、初始化表和零初始化状态定义，以及完整的导入导出和重定位对应证据。

修复后使用同一原件重查上述缺口，并核对整件实现、装载结构和必要资源。旧交付和来源报告随原件目录迁移。

- [总控复跑证据](%E5%A4%8D%E9%AA%8C-20261203/%E6%80%BB%E6%8E%A7%E7%BC%BA%E5%8F%A3%E5%A4%8D%E6%9F%A5.json)
- [实施复查、证据说明与复跑命令](%E5%A4%8D%E9%AA%8C-20261203/%E5%AE%9E%E6%96%BD%E5%A4%8D%E6%9F%A5%E8%AE%B0%E5%BD%95.md)
- [polyusermodellib.dll.c.md](%E5%A4%8D%E9%AA%8C-20261203/polyusermodellib.dll.c.md)，SHA-256 `bb892cf02d24dcc0c7153d6c7c69756c0dd9ef93aba60a733f92f3ca944e8c57`
- [polyusermodellib.dll.c.txt](%E5%A4%8D%E9%AA%8C-20261203/polyusermodellib.dll.c.txt)，SHA-256 `7e534f5300b9f1b1e68482c4f9122554cb9dba6b6a9c565c0ae0f9df17b0911b`
