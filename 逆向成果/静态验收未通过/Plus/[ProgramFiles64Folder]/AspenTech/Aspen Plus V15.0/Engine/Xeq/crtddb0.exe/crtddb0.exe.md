# crtddb0.exe 静态验收未通过

2026-12-03 总控对照已验证主干 `547d8c7773785de3157f96db0d6bbcb88aef729f` 和本机安装原件复查。

- 产品 `Plus`
- 原件 `C:\Program Files\AspenTech\Aspen Plus V15.0\Engine\Xeq\crtddb0.exe`
- 文件版本 `41.0.0.605`，大小 140,840 字节
- 原件 SHA-256 `2b2dd1c02019d952058ab375c4328387593a693f7808c6c9361b8864aa3ca9e9`

原件可达的导入跳板缺少汇编定义，另有两张跳转表和一项版本资源未交付。已从历史发布包按指纹取回伪 C，作为局部成果

修复后使用同一原件重查上述缺口，并核对整件实现、装载结构和必要资源。旧交付和来源报告随原件目录迁移。

- [总控复跑证据](%E5%A4%8D%E9%AA%8C-20261203/%E6%80%BB%E6%8E%A7%E7%BC%BA%E5%8F%A3%E5%A4%8D%E6%9F%A5.json)
- [实施复查、证据说明与复跑命令](%E5%A4%8D%E9%AA%8C-20261203/%E5%AE%9E%E6%96%BD%E5%A4%8D%E6%9F%A5%E8%AE%B0%E5%BD%95.md)
- [crtddb0.exe.c.md](%E5%A4%8D%E9%AA%8C-20261203/crtddb0.exe.c.md)，SHA-256 `09b1dc5530578401fb9ba7570f1029dd0ea49e15822ddc39dbd1b693513ec1c9`
- [crtddb0.exe.c.txt](%E5%A4%8D%E9%AA%8C-20261203/crtddb0.exe.c.txt)，SHA-256 `0ba9aaff658d50847ac5d157ce94c67193d986e3e1cd52b59c97fc14a077b228`
