# COCOMTh.dll 静态验收未通过

2026-12-03 总控对照已验证主干 `92e8d595e9b369bdcf074e4aa2cee2e13e87372f` 和本机安装原件复查。

- 产品 `Plus`
- 原件 `C:\Program Files\Common Files\Hyprotech\CAPE-OPEN\COCOMTh.dll`
- 文件版本 `41.0.0.1`，大小 730,560 字节
- 原件 SHA-256 `b09e5748383078293bbc77dbc06522d7b11b7c89b0d277e4a26633f219d1a5e5`

两份反汇编漏掉六处已从原件确认的指令片段，其中两处是现有跳转的直接目标，涉及整数分支映射和 CRT 退出跳板。现有交付缺少 COM 类型库、注册脚本等六项资源。已从 W2 发布包按完整指纹补回正式伪 C，供后续修复。

修复后使用同一原件重查上述缺口，并核对整件实现、装载结构和必要资源。旧交付和来源报告随原件目录迁移。

- [总控复跑证据](%E5%A4%8D%E9%AA%8C-20261203/%E6%80%BB%E6%8E%A7%E7%BC%BA%E5%8F%A3%E5%A4%8D%E6%9F%A5.json)
- [实施复查、证据说明与复跑命令](%E5%A4%8D%E9%AA%8C-20261203/%E5%AE%9E%E6%96%BD%E5%A4%8D%E6%9F%A5%E8%AE%B0%E5%BD%95.md)
- [COCOMTh.dll.c.md](%E5%A4%8D%E9%AA%8C-20261203/COCOMTh.dll.c.md)，SHA-256 `0e9adbc4bd35461b8337020be0926a9378b0b0b9c22ac57d135374606df6c6b9`
- [COCOMTh.dll.c.txt](%E5%A4%8D%E9%AA%8C-20261203/COCOMTh.dll.c.txt)，SHA-256 `c7bd65315e8b8a73d30c75ee4a188ce82bdc1479c1e9cbaea130083e9386b83f`
