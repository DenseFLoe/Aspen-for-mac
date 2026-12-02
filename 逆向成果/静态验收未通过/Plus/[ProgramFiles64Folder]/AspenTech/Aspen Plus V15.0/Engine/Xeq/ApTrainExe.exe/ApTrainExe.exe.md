# ApTrainExe.exe 静态验收未通过

2026-12-03 总控对照已验证主干 `547d8c7773785de3157f96db0d6bbcb88aef729f` 和本机安装原件复查。

- 产品 `Plus`
- 原件 `C:\Program Files\AspenTech\Aspen Plus V15.0\Engine\Xeq\ApTrainExe.exe`
- 文件版本 `1.0.0.1`，大小 129,576 字节
- 原件 SHA-256 `bdfebb7d5559ca82b429759836df56e468cb444804d5ecc2ee9ad7434e1aef9a`

正式汇编在 7 个实际分派点少交 9 张目标表或索引表中的 698 字节。主干和已找回的 W2 真实交付缺原件全部 5 项 PE 资源，包括 COM 注册和类型库。

修复后使用同一原件重查上述缺口，并核对整件实现、装载结构和必要资源。旧交付和来源报告随原件目录迁移。

- [总控复跑证据](%E5%A4%8D%E9%AA%8C-20261203/%E6%80%BB%E6%8E%A7%E7%BC%BA%E5%8F%A3%E5%A4%8D%E6%9F%A5.json)
- [实施复查、证据说明与复跑命令](%E5%A4%8D%E9%AA%8C-20261203/%E5%AE%9E%E6%96%BD%E5%A4%8D%E6%9F%A5%E8%AE%B0%E5%BD%95.md)
