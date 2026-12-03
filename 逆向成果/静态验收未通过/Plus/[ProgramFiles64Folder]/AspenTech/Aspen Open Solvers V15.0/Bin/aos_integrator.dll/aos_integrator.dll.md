# aos_integrator.dll 静态验收未通过

2026-12-03 总控对照已验证主干 `e0ceb86f344ae63ccf92a96af34a58c13457baf0` 和本机安装原件复查。

- 产品 `Plus`
- 原件 `C:\Program Files\AspenTech\Aspen Open Solvers V15.0\Bin\aos_integrator.dll`
- 文件版本 `41.0.0.11`，大小 177,704 字节
- 原件 SHA-256 `ff5d55db016c12c73ac845c51b3870b42aeffe7e73d16abd2de634a549f175f3`

复跑三张分派表和三处函数尾、六条文本引用、两项资源；共核对 449 项展开和 69 项异常处理数据。仍缺部分运行静态数据及其绑定，四项异常类型定义和整件操作数等价须待核。

修复后使用同一原件重查上述缺口，并核对整件实现、装载结构和必要资源。旧交付和来源报告随原件目录迁移。

- [总控复跑证据](%E4%BF%AE%E5%A4%8D%E5%A4%8D%E9%AA%8C-20261203-055/%E6%80%BB%E6%8E%A7%E7%BC%BA%E5%8F%A3%E5%A4%8D%E6%9F%A5.json)
- [实施复查、证据说明与复跑命令](%E4%BF%AE%E5%A4%8D%E5%A4%8D%E9%AA%8C-20261203-055/%E5%AE%9E%E6%96%BD%E5%A4%8D%E6%9F%A5%E8%AE%B0%E5%BD%95.md)
- [aos_integrator.dll.c.txt](%E4%BF%AE%E5%A4%8D%E5%A4%8D%E9%AA%8C-20261203-055/aos_integrator.dll.c.txt)，SHA-256 `ea259340cf749de24a68072fbd9868ad5afdb23fc53b387e36fd7277ac1feb73`
- [aos_integrator.dll.asm.txt](%E4%BF%AE%E5%A4%8D%E5%A4%8D%E9%AA%8C-20261203-055/aos_integrator.dll.asm.txt)，SHA-256 `fac43a8de7ad36b9020d9e214f18c1c1662562f4bf93381f599ef6a2b962321d`
- [aos_integrator.dll.layout.json](%E4%BF%AE%E5%A4%8D%E5%A4%8D%E9%AA%8C-20261203-055/aos_integrator.dll.layout.json)，SHA-256 `65502d53f19346d5ed1d5a32ad27964149be23ff7d7934e97cb7fd66095d7cee`
- [aos_integrator.dll.bindings.json](%E4%BF%AE%E5%A4%8D%E5%A4%8D%E9%AA%8C-20261203-055/aos_integrator.dll.bindings.json)，SHA-256 `3beeff516a2c1523d86433df047eb00ba597800ac99774849156fe4bd95e32bc`
- [aos_integrator.dll.VERSION-1-2057.bin](%E4%BF%AE%E5%A4%8D%E5%A4%8D%E9%AA%8C-20261203-055/aos_integrator.dll.VERSION-1-2057.bin)，SHA-256 `0460a515c506e300291a5258e0cd420e31a76c09ac215a900857f64937c4a417`
- [aos_integrator.dll.MANIFEST-2-1033.xml](%E4%BF%AE%E5%A4%8D%E5%A4%8D%E9%AA%8C-20261203-055/aos_integrator.dll.MANIFEST-2-1033.xml)，SHA-256 `4bb79dcea0a901f7d9eac5aa05728ae92acb42e0cb22e5dd14134f4421a3d8df`
- [前次静态验收报告](aos_integrator.dll.%E5%89%8D%E6%AC%A1%E9%9D%99%E6%80%81%E9%AA%8C%E6%94%B6.f53938a3fbf4.md)
