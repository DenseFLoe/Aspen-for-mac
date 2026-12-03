# cotafilesvr.exe 静态验收未通过

2026-12-03 总控对照已验证主干 `9050b4adde7deea6b0c91cfeab8080d3b9a4d1b1` 和本机安装原件复查。

- 产品 `Plus`
- 原件 `C:\Program Files\AspenTech\APrSystem V15.0\Engine\Xeq\cotafilesvr.exe`
- 文件版本 `41.0.0.609`，大小 94,248 字节
- 原件 SHA-256 `efc2a02aa64faa746aa4e2ab8309685eec22605a88762781a031fa46a766219b`

独立重汇编 22 个修复片段，异常目标、错位返回及尾部通过复核，52 项资源与原件相同。原生数据完整重建、装载绑定和历史反汇编操作数对照仍有缺口。

修复后使用同一原件重查上述缺口，并核对整件实现、装载结构和必要资源。旧交付和来源报告随原件目录迁移。

- [总控复跑证据](%E4%BF%AE%E5%A4%8D%E5%A4%8D%E9%AA%8C-20261203-048/%E6%80%BB%E6%8E%A7%E7%BC%BA%E5%8F%A3%E5%A4%8D%E6%9F%A5.json)
- [实施复查、证据说明与复跑命令](%E4%BF%AE%E5%A4%8D%E5%A4%8D%E9%AA%8C-20261203-048/%E5%AE%9E%E6%96%BD%E5%A4%8D%E6%9F%A5%E8%AE%B0%E5%BD%95.md)
- [cotafilesvr.exe.c.md](%E4%BF%AE%E5%A4%8D%E5%A4%8D%E9%AA%8C-20261203-048/cotafilesvr.exe.c.md)，SHA-256 `15282fd15cb9519fbd69ac760947e68914c21f84bec82f86fab664983a7319d4`
- [cotafilesvr.exe.c.txt](%E4%BF%AE%E5%A4%8D%E5%A4%8D%E9%AA%8C-20261203-048/cotafilesvr.exe.c.txt)，SHA-256 `5cff499d199411b51b2a90b5456c685694c9f78f4ab7f661f8f686b455069e6a`
- [cotafilesvr.exe.asm.txt](%E4%BF%AE%E5%A4%8D%E5%A4%8D%E9%AA%8C-20261203-048/cotafilesvr.exe.asm.txt)，SHA-256 `dc05edd12de5cbaed5b8f8a40cb4f680efd1db145541711e8a75d800c119c577`
- [cotafilesvr.exe.repair.s](%E4%BF%AE%E5%A4%8D%E5%A4%8D%E9%AA%8C-20261203-048/cotafilesvr.exe.repair.s)，SHA-256 `9cc20f668af8ec6fc271767281f81cdd52852bf7e175e9b5667876605e97547b`
- [前次静态验收报告](cotafilesvr.exe.%E5%89%8D%E6%AC%A1%E9%9D%99%E6%80%81%E9%AA%8C%E6%94%B6.fa7fd5c7ba02.md)
