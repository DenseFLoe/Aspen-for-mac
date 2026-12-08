# ACMWrapper.dll 静态验收未通过

2026-12-03 总控对照 GitHub 主干 `4084ca4c275fa6eee5318de0d26a5ccfe999e390` 和本机安装原件复查。

- 产品 `Plus`
- 原件 `C:\Program Files\AspenTech\Aspen Plus V15.0\GUI\Xeq\ACMWrapper.dll`
- 文件版本 `1.0.0.1`，大小 160,296 字节
- 原件 SHA-256 `ed661272f5998b787334f01bc853122357ef9fa0e83191b68c0929c55aa371d7`

两份汇编在 RVA 0x9F04 各只交付跳转表 1/4 项，在 RVA 0x9F14 各只交付索引表 4/55 字节。原件六项 PE 资源缺交，其中包含 COM 注册和类型库。原件另有三段指令未列入汇编。

修复后使用同一原件重查上述缺口，并核对整件实现、装载结构和必要资源。旧交付和来源报告随原件目录迁移。

- [总控复跑证据](%E5%A4%8D%E9%AA%8C-20261203/%E6%80%BB%E6%8E%A7%E7%BC%BA%E5%8F%A3%E5%A4%8D%E6%9F%A5.json)
- [实施复查、证据说明与复跑命令](%E5%A4%8D%E9%AA%8C-20261203/%E5%AE%9E%E6%96%BD%E5%A4%8D%E6%9F%A5%E8%AE%B0%E5%BD%95.md)
