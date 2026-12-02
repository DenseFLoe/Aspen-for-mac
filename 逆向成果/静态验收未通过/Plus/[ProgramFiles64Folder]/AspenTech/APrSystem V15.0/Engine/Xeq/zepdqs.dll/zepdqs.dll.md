# zepdqs.dll 静态验收未通过

2026-12-03 总控对照已验证主干 `35b32a782b192c01a5814f09aa5d4e5610e437b0` 和本机安装原件复查。

- 产品 `Plus`
- 原件 `C:\Program Files\AspenTech\APrSystem V15.0\Engine\Xeq\zepdqs.dll`
- 文件版本 `41.0.0.609`，大小 1,196,072 字节
- 原件 SHA-256 `6445017a0e7d98baa31ecb63f8e58b58f7853dce60b2b5a08b82b8a99b9b91e8`

确认 W2 汇编缺一处条件分支可达的导入跳板，汇编和伪 C 缺两张参与运算的初始化表，正式交付缺唯一的版本资源。主干归档说明的伪 C 链接缺目标，现已按完整指纹从正式发布包取回。

修复后使用同一原件重查上述缺口，并核对整件实现、装载结构和必要资源。旧交付和来源报告随原件目录迁移。

- [总控复跑证据](%E5%A4%8D%E9%AA%8C-20261203/%E6%80%BB%E6%8E%A7%E7%BC%BA%E5%8F%A3%E5%A4%8D%E6%9F%A5.json)
- [实施复查、证据说明与复跑命令](%E5%A4%8D%E9%AA%8C-20261203/%E5%AE%9E%E6%96%BD%E5%A4%8D%E6%9F%A5%E8%AE%B0%E5%BD%95.md)
- [zepdqs.dll.c.md](%E5%A4%8D%E9%AA%8C-20261203/zepdqs.dll.c.md)，SHA-256 `8dc8b6f2794d4779bc9c46d90a66772a409e4b0b8d06c9c9b02e8f35f54d3bfd`
- [zepdqs.dll.c.txt](%E5%A4%8D%E9%AA%8C-20261203/zepdqs.dll.c.txt)，SHA-256 `aeb24a8b2fcb52102f03ca1c1dee5332be86bc029d9430513ad239e2e32c0523`
- [zepdqs.dll.VERSION-1-1033.bin](%E5%A4%8D%E9%AA%8C-20261203/zepdqs.dll.VERSION-1-1033.bin)，SHA-256 `ac4f61240cc905767b709ab3bd54e8583023b6da74ae2ce1f31342367613df2a`
- [zepdqs.dll.VERSION-1-1033.bin.md](%E5%A4%8D%E9%AA%8C-20261203/zepdqs.dll.VERSION-1-1033.bin.md)，SHA-256 `ef54b528b84201ebea7ae9616b6a65a3446582f11aa02a15ed30427fb3934059`
