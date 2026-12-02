# pppuredippr.dll 静态验收未通过

2026-12-03 总控对照已验证主干 `a0d3ce7dadc6c0afa1bc72a47b9017fdc76da8c8` 和本机安装原件复查。

- 产品 `Plus`
- 原件 `C:\Program Files\AspenTech\APrSystem V15.0\Engine\Xeq\pppuredippr.dll`
- 文件版本 `41.0.0.609`，大小 375,848 字节
- 原件 SHA-256 `3f2401d004838ef66d882735d3f5a57bb8096b811243211488c60879fcd207c0`

导出的参数查询函数使用四张共 301,248 字节的系数表，交付只有地址引用。原版条件分支的 CRT 转发目标、版本资源及 46 条运行时函数的异常展开结构也缺。已按旧发布指纹找回历史伪 C。

修复后使用同一原件重查上述缺口，并核对整件实现、装载结构和必要资源。旧交付和来源报告随原件目录迁移。

- [总控复跑证据](%E5%A4%8D%E9%AA%8C-20261203/%E6%80%BB%E6%8E%A7%E7%BC%BA%E5%8F%A3%E5%A4%8D%E6%9F%A5.json)
- [实施复查、证据说明与复跑命令](%E5%A4%8D%E9%AA%8C-20261203/%E5%AE%9E%E6%96%BD%E5%A4%8D%E6%9F%A5%E8%AE%B0%E5%BD%95.md)
- [pppuredippr.dll.c.md](%E5%A4%8D%E9%AA%8C-20261203/pppuredippr.dll.c.md)，SHA-256 `1d524f8eb76e566bb05032c67c5d26d315ae3f50d81512d48a0332735e93b9dc`
- [pppuredippr.dll.c.txt](%E5%A4%8D%E9%AA%8C-20261203/pppuredippr.dll.c.txt)，SHA-256 `3cfb2dc9728153d7ac25fea8cfde8329a4b4c58efad106db6bb06cc47e890fe6`
