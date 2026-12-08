# AMOSLinear.dll 静态验收未通过

2026-12-03 总控对照已验证主干 `d039fc5efb40fc6757f8987505cd33f63846021c` 和本机安装原件复查。

- 产品 `Plus`
- 原件 `C:\Program Files\AspenTech\Aspen Hydraulics V15.0\AMOSLinear.dll`
- 文件版本 `41.0.0.1`，大小 94,144 字节
- 原件 SHA-256 `36881f37f8319f111f5770c37ad95f820ee8390862676cd3bad60c3819638245`

从可编辑 IL 和汇编分别复跑托管与原生部分，原报告中的启动入口、原生方法缺口和资源已复验。完整 CRT 装载链、46 条原生展开记录的对应实现和整件合成仍缺证据。

修复后使用同一原件重查上述缺口，并核对整件实现、装载结构和必要资源。旧交付和来源报告随原件目录迁移。

- [总控复跑证据](%E4%BF%AE%E5%A4%8D%E5%A4%8D%E9%AA%8C-20261203-047/%E6%80%BB%E6%8E%A7%E7%BC%BA%E5%8F%A3%E5%A4%8D%E6%9F%A5.json)
- [实施复查、证据说明与复跑命令](%E4%BF%AE%E5%A4%8D%E5%A4%8D%E9%AA%8C-20261203-047/%E5%AE%9E%E6%96%BD%E5%A4%8D%E6%9F%A5%E8%AE%B0%E5%BD%95.md)
- [AMOSLinear.dll.res](%E4%BF%AE%E5%A4%8D%E5%A4%8D%E9%AA%8C-20261203-047/AMOSLinear.dll.res)，SHA-256 `562fae886b74a155e42683640a0ca7eeb26c52cfbe6bd3e8c1e3fb57fb438904`
- [AMOSLinear.dll.allocation.S](%E4%BF%AE%E5%A4%8D%E5%A4%8D%E9%AA%8C-20261203-047/AMOSLinear.dll.allocation.S)，SHA-256 `c9233b23b42e4640923b59fc781d75850a0bfed52d4235198917aa4321e69701`
- [AMOSLinear.dll.fiber.S](%E4%BF%AE%E5%A4%8D%E5%A4%8D%E9%AA%8C-20261203-047/AMOSLinear.dll.fiber.S)，SHA-256 `a29d2803933808c8c02a71209e6694357f82b8f3f2a873ad96539bef09a68723`
- [AMOSLinear.dll.methods.S](%E4%BF%AE%E5%A4%8D%E5%A4%8D%E9%AA%8C-20261203-047/AMOSLinear.dll.methods.S)，SHA-256 `3396d3544d27e1c5a2472c5fc59f3f825a6360aefecd78882e60ad32d35ba7a3`
- [AMOSLinear.dll.hydraulics.S](%E4%BF%AE%E5%A4%8D%E5%A4%8D%E9%AA%8C-20261203-047/AMOSLinear.dll.hydraulics.S)，SHA-256 `71dfbb90d894f5afdad6d5598c288e009f3e4cf2e2e9000eaef8bbe84e3bb9b0`
- [AMOSLinear.dll.nep.S](%E4%BF%AE%E5%A4%8D%E5%A4%8D%E9%AA%8C-20261203-047/AMOSLinear.dll.nep.S)，SHA-256 `5952eaa504cf4948bce5d0446a125793c99cc979670c35faff260908e130b1e2`
- [AMOSLinear.dll.editable.il](%E4%BF%AE%E5%A4%8D%E5%A4%8D%E9%AA%8C-20261203-047/AMOSLinear.dll.editable.il)，SHA-256 `77afbecbda6ace923b09b3eab64aa8d372a85ca9d209cb348afeaecba8533d2f`
- [AMOSLinear.dll.init-locals.json](%E4%BF%AE%E5%A4%8D%E5%A4%8D%E9%AA%8C-20261203-047/AMOSLinear.dll.init-locals.json)，SHA-256 `03eb14dfcc7145a8bf84decdda5c0d8684a4dd8f3115b0bc7ec9237e53ab2de6`
- [前次静态验收报告](AMOSLinear.dll.%E5%89%8D%E6%AC%A1%E9%9D%99%E6%80%81%E9%AA%8C%E6%94%B6.fa7fd5c7ba02.md)
