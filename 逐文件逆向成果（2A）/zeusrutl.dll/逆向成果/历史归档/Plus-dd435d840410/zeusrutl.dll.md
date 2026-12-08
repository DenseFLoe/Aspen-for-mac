# zeusrutl.dll 静态验收未通过

2026-12-03 总控对照已验证主干 `6936f761ea031fb86bebacfe8b6fc34c37d44710` 和本机安装原件复查。

- 产品 `Plus`
- 原件 `C:\Program Files\AspenTech\APrSystem V15.0\Engine\Xeq\zeusrutl.dll`
- 文件版本 `41.0.0.609`，大小 139,816 字节
- 原件 SHA-256 `ce49a46cc93b6b8935d1269f4a0b8857367f9e72bb40cd09948b14c5535b4396`

独立重汇编跳转表、64 位参数、函数尾、两段向量代码及 343 项展开，版本资源内容复验吻合。资源链接探针的 CodePage/Reserved 字段出现间歇漂移，完整全局数据、装载配置及最终 DLL 绑定仍缺交付。

修复后使用同一原件重查上述缺口，并核对整件实现、装载结构和必要资源。旧交付和来源报告随原件目录迁移。

- [总控复跑证据](%E4%BF%AE%E5%A4%8D%E5%A4%8D%E9%AA%8C-20261203-054/%E6%80%BB%E6%8E%A7%E7%BC%BA%E5%8F%A3%E5%A4%8D%E6%9F%A5.json)
- [实施复查、证据说明与复跑命令](%E4%BF%AE%E5%A4%8D%E5%A4%8D%E9%AA%8C-20261203-054/%E5%AE%9E%E6%96%BD%E5%A4%8D%E6%9F%A5%E8%AE%B0%E5%BD%95.md)
- [zeusrutl.dll.fixed.c.txt](%E4%BF%AE%E5%A4%8D%E5%A4%8D%E9%AA%8C-20261203-054/zeusrutl.dll.fixed.c.txt)，SHA-256 `f82f70ab84f3a680bac2ad8ed9161d04f48e3b3c19ae880847caa53d8a5dcf19`
- [zeusrutl.dll.repair.asm](%E4%BF%AE%E5%A4%8D%E5%A4%8D%E9%AA%8C-20261203-054/zeusrutl.dll.repair.asm)，SHA-256 `21bdf826d38d76fb2238a6fdd981f6065ff736e2c6b6c84ba56debb162f7d3f4`
- [zeusrutl.dll.vector.asm](%E4%BF%AE%E5%A4%8D%E5%A4%8D%E9%AA%8C-20261203-054/zeusrutl.dll.vector.asm)，SHA-256 `ec389e21714afcc8ca8ba8c6d6e0d9710da79b69dc0a9c7767faa284f5ba0e53`
- [zeusrutl.dll.exports.def](%E4%BF%AE%E5%A4%8D%E5%A4%8D%E9%AA%8C-20261203-054/zeusrutl.dll.exports.def)，SHA-256 `1f0037a4ab22d5e1577382bb551c95a86b5b5f7fbdce7717fe9efc11bc678d27`
- [zeusrutl.dll.constants.inc](%E4%BF%AE%E5%A4%8D%E5%A4%8D%E9%AA%8C-20261203-054/zeusrutl.dll.constants.inc)，SHA-256 `6c03345a8b722f1518f9b3e5b511968426ba98198e48f9bbc23e44f458e09e63`
- [zeusrutl.dll.vector-data.asm](%E4%BF%AE%E5%A4%8D%E5%A4%8D%E9%AA%8C-20261203-054/zeusrutl.dll.vector-data.asm)，SHA-256 `9c1ca000b2202a2083d74c5af9ad1ef290556a6d088ffffdae6cacd7d2435caf`
- [zeusrutl.dll.unwind.asm](%E4%BF%AE%E5%A4%8D%E5%A4%8D%E9%AA%8C-20261203-054/zeusrutl.dll.unwind.asm)，SHA-256 `23a45a6143058835be6e9a6bb3b7c470bddf3fce11ffc59beed39779a88eaccb`
- [zeusrutl.dll.VERSION-1-1033.bin](%E4%BF%AE%E5%A4%8D%E5%A4%8D%E9%AA%8C-20261203-054/zeusrutl.dll.VERSION-1-1033.bin)，SHA-256 `0348548917935c707cc955c271d91ed9d9c5ca52b9f93f8216a32fc900cebc68`
- [前次静态验收报告](zeusrutl.dll.%E5%89%8D%E6%AC%A1%E9%9D%99%E6%80%81%E9%AA%8C%E6%94%B6.79980591339c.md)
