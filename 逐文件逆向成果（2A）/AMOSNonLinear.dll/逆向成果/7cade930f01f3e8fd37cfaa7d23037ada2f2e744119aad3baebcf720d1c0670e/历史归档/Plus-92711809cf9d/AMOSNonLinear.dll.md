# AMOSNonLinear.dll 静态验收未通过

2026-12-03 总控对照已验证主干 `9050b4adde7deea6b0c91cfeab8080d3b9a4d1b1` 和本机安装原件复查。

- 产品 `Plus`
- 原件 `C:\Program Files\AspenTech\Aspen Open Solvers V15.0\Bin\AMOSNonLinear.dll`
- 文件版本 `41.0.0.1`，大小 111,656 字节
- 原件 SHA-256 `7cade930f01f3e8fd37cfaa7d23037ada2f2e744119aad3baebcf720d1c0670e`

独立复跑 163 个托管方法及 23 项异常区域，核对导入从 21 项修复为 50 项和三个启动函数。CLI 原生入口、44 项展开、装载配置和部分声明仍缺完整绑定，保留未通过。

修复后使用同一原件重查上述缺口，并核对整件实现、装载结构和必要资源。旧交付和来源报告随原件目录迁移。

- [总控复跑证据](%E4%BF%AE%E5%A4%8D%E5%A4%8D%E9%AA%8C-20261203-048/%E6%80%BB%E6%8E%A7%E7%BC%BA%E5%8F%A3%E5%A4%8D%E6%9F%A5.json)
- [实施复查、证据说明与复跑命令](%E4%BF%AE%E5%A4%8D%E5%A4%8D%E9%AA%8C-20261203-048/%E5%AE%9E%E6%96%BD%E5%A4%8D%E6%9F%A5%E8%AE%B0%E5%BD%95.md)
- [AMOSNonLinear.dll.carrier.il](%E4%BF%AE%E5%A4%8D%E5%A4%8D%E9%AA%8C-20261203-048/AMOSNonLinear.dll.carrier.il)，SHA-256 `eb2ea6a020fb27ab6b60e4bf2aba42cbc8a2d07122be1174aa5fac45d589e860`
- [AMOSNonLinear.dll.init-locals.json](%E4%BF%AE%E5%A4%8D%E5%A4%8D%E9%AA%8C-20261203-048/AMOSNonLinear.dll.init-locals.json)，SHA-256 `4c13b8282d674f6fa6d07ae421ca37bc5ce7ebecbdc033e3da8fbd735b67536e`
- [AMOSNonLinear.dll.win32.res](%E4%BF%AE%E5%A4%8D%E5%A4%8D%E9%AA%8C-20261203-048/AMOSNonLinear.dll.win32.res)，SHA-256 `55f37de8e7c0aecea96bd67410ff7739b6c213a7e504c17b41bea593ca9bb74e`
- [AMOSNonLinear.dll.pe-entry.S](%E4%BF%AE%E5%A4%8D%E5%A4%8D%E9%AA%8C-20261203-048/AMOSNonLinear.dll.pe-entry.S)，SHA-256 `7a34c8fd202693f5784b1fd3b3d8c75ccf8b63fb878e3af38e4727d31fc3a990`
- [AMOSNonLinear.dll.cli-entry.S](%E4%BF%AE%E5%A4%8D%E5%A4%8D%E9%AA%8C-20261203-048/AMOSNonLinear.dll.cli-entry.S)，SHA-256 `0de4663ae5170d97ffc4755ab87d7115612a99a796a3c32afe698c4875ae9d1c`
- [AMOSNonLinear.dll.crt-entry-dispatch.S](%E4%BF%AE%E5%A4%8D%E5%A4%8D%E9%AA%8C-20261203-048/AMOSNonLinear.dll.crt-entry-dispatch.S)，SHA-256 `ab713f3505e141161402ca3fc23dcd2a5659269c87ef76403f5801179b3ac2c7`
- [AMOSNonLinear.dll.imports.json](%E4%BF%AE%E5%A4%8D%E5%A4%8D%E9%AA%8C-20261203-048/AMOSNonLinear.dll.imports.json)，SHA-256 `ab1e2b681ab39093641594e719f4458c163b2a357228846afa16f9340d472731`
- [AMOSNonLinear.dll.restore-imports.py](%E4%BF%AE%E5%A4%8D%E5%A4%8D%E9%AA%8C-20261203-048/AMOSNonLinear.dll.restore-imports.py)，SHA-256 `144e43a17cc3bc821025a8bc2dc2b06069be57faa563d3fbe791e5ad612023f8`
- [前次静态验收报告](AMOSNonLinear.dll.%E5%89%8D%E6%AC%A1%E9%9D%99%E6%80%81%E9%AA%8C%E6%94%B6.e5c43388fb2b.md)
