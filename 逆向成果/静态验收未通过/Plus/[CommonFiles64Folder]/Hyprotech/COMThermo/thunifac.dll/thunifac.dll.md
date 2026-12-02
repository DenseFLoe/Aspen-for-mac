# thunifac.dll 静态验收未通过

2026-12-03 总控对照已验证主干 `d52b9101f856d09e03b551eccc01867023f5e83d` 和本机安装原件复查。

- 产品 `Plus`
- 原件 `C:\Program Files\Common Files\Hyprotech\COMThermo\thunifac.dll`
- 文件版本 `35.0.0.1`，大小 894,408 字节
- 原件 SHA-256 `640b66fdfad3b01f2c53b092b83d86e8c87aa65d38519ba22c497404dd44f44a`

W2 汇编、伪 C 与已有两套 COFF 回编片段都缺原件异常展开表所列的三段代码。原件有两个已确认的向量复制跳转落点未恢复，另有两张短长度分派表需要补齐。本轮已按发布指纹回收伪 C，并从原件补存 17 项资源。

修复后使用同一原件重查上述缺口，并核对整件实现、装载结构和必要资源。旧交付和来源报告随原件目录迁移。

- [总控复跑证据](%E5%A4%8D%E9%AA%8C-20261203/%E6%80%BB%E6%8E%A7%E7%BC%BA%E5%8F%A3%E5%A4%8D%E6%9F%A5.json)
- [实施复查、证据说明与复跑命令](%E5%A4%8D%E9%AA%8C-20261203/%E5%AE%9E%E6%96%BD%E5%A4%8D%E6%9F%A5%E8%AE%B0%E5%BD%95.md)
- [thunifac.dll.c.md](%E5%A4%8D%E9%AA%8C-20261203/thunifac.dll.c.md)，SHA-256 `4ba33ab42270fc1994a97d80f336775abcc9de97fb8f54a0eaffc11f18f45d4f`
- [thunifac.dll.c.txt](%E5%A4%8D%E9%AA%8C-20261203/thunifac.dll.c.txt)，SHA-256 `0398d617fc805c736701f4bcdc8148ec46d9aef607be70ea369b1da697b51012`
- [thunifac.dll.resources.md](%E5%A4%8D%E9%AA%8C-20261203/thunifac.dll.resources.md)，SHA-256 `9f91498dd7c1c849b826cd40901f92d84032a23f4a332f430820be9a498eed5d`
- [thunifac.dll.resources.zip](%E5%A4%8D%E9%AA%8C-20261203/thunifac.dll.resources.zip)，SHA-256 `6a34507725cb042133421ef2305e39986ac56c3f6bf128203bb29e4f57d5baec`
