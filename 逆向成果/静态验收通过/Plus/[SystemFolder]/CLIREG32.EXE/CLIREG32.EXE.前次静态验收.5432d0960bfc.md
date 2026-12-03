# CLIREG32.EXE 静态验收未通过

2026-12-03 总控对照已验证主干 `80d2e7e128e32544fba12f70bc7c6d0b42f8f6bc` 和本机安装原件复查。

- 产品 `Plus`
- 原件 `C:\Windows\SysWOW64\CLIREG32.EXE`
- 文件版本 `5.0.81.68`，大小 42,496 字节
- 原件 SHA-256 `4ae990c7498870c16da8eae7359b91c4469ee0f420af262592c4fe9dac318249`

主干汇编遗漏仍被引用的 0x404010 分支目标及六张跳表的 38 项；已有伪 C 可解释该分支的高层逻辑。原件所需的对话框模板和字符串未随件交付。

修复后使用同一原件重查上述缺口，并核对整件实现、装载结构和必要资源。旧交付和来源报告随原件目录迁移。

- [总控复跑证据](%E5%A4%8D%E9%AA%8C-20261203/%E6%80%BB%E6%8E%A7%E7%BC%BA%E5%8F%A3%E5%A4%8D%E6%9F%A5.json)
- [实施复查、证据说明与复跑命令](%E5%A4%8D%E9%AA%8C-20261203/%E5%AE%9E%E6%96%BD%E5%A4%8D%E6%9F%A5%E8%AE%B0%E5%BD%95.md)
- [CLIREG32.EXE.c.md](%E5%A4%8D%E9%AA%8C-20261203/CLIREG32.EXE.c.md)，SHA-256 `08db6c6e18dc7fdf99c1028f196f52952a0c4717b80b484e41bda01b05c477bc`
- [CLIREG32.EXE.c.txt](%E5%A4%8D%E9%AA%8C-20261203/CLIREG32.EXE.c.txt)，SHA-256 `63a1b1760bd181b2ab6f2ae683ac3b301fb4f8bbe01b104b03e9afc7b9eed72d`
