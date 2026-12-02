# aspen.exe 静态验收未通过

2026-12-03 总控对照已验证主干 `e92ba9a739b6f7584dfb19f2ceb4e4c5727c59af` 和本机安装原件复查。

- 产品 `Plus`
- 原件 `C:\Program Files\AspenTech\Aspen Plus V15.0\Engine\Xeq\aspen.exe`
- 文件版本 `原件无可读固定版本字段`，大小 60,456 字节
- 原件 SHA-256 `419c198b2aaedc8a7b5ce5f65d4225ac0cb2eb7b7df851fe07adda9a70fced6a`

两份汇编各缺 7 个分派表项和 3 条 CRT 返回尾部指令，并缺 101 条异常展开目录记录的独立定义。正式伪 C 已从 W2 第 1 分卷找回，主干对象中的相对链接仍缺失。

修复后使用同一原件重查上述缺口，并核对整件实现、装载结构和必要资源。旧交付和来源报告随原件目录迁移。

- [总控复跑证据](%E5%A4%8D%E9%AA%8C-20261203/%E6%80%BB%E6%8E%A7%E7%BC%BA%E5%8F%A3%E5%A4%8D%E6%9F%A5.json)
- [实施复查、证据说明与复跑命令](%E5%A4%8D%E9%AA%8C-20261203/%E5%AE%9E%E6%96%BD%E5%A4%8D%E6%9F%A5%E8%AE%B0%E5%BD%95.md)
