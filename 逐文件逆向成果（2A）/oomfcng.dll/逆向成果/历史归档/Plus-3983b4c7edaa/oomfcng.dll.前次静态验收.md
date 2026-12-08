# oomfcng.dll 静态验收未通过

2026-12-03 总控对照已验证主干 `82605cd33986ab0c80d5a25747b443864cae4eb8` 和本机安装原件复查。

- 产品 `Plus`
- 原件 `C:\Program Files\AspenTech\OOMF V15.0\xeq\oomfcng.dll`
- 文件版本 `41.0.0.7`，大小 66,600 字节
- 原件 SHA-256 `2d532327691e64374991deb057ce623799779a08350fa138de410b87f8e3be0f`

独立重汇编并核对六个函数的 115 条指令、四条展开记录和两项资源。退出回调表初值、节检查及修复终止边界已复验。其余实现、170 条展开和装载绑定仍缺整件重建证据。

修复后使用同一原件重查上述缺口，并核对整件实现、装载结构和必要资源。旧交付和来源报告随原件目录迁移。

- [总控复跑证据](%E4%BF%AE%E5%A4%8D%E5%A4%8D%E9%AA%8C-20261203-045/%E6%80%BB%E6%8E%A7%E7%BC%BA%E5%8F%A3%E5%A4%8D%E6%9F%A5.json)
- [实施复查、证据说明与复跑命令](%E4%BF%AE%E5%A4%8D%E5%A4%8D%E9%AA%8C-20261203-045/%E5%AE%9E%E6%96%BD%E5%A4%8D%E6%9F%A5%E8%AE%B0%E5%BD%95.md)
- [oomfcng.dll.resources.md](%E4%BF%AE%E5%A4%8D%E5%A4%8D%E9%AA%8C-20261203-045/oomfcng.dll.resources.md)，SHA-256 `f0c1167bfa3594c4c3c66dc0eb176833d265f2a11825e89079b3177e38d860ed`
- [oomfcng.dll.exports.def](%E4%BF%AE%E5%A4%8D%E5%A4%8D%E9%AA%8C-20261203-045/oomfcng.dll.exports.def)，SHA-256 `640d3b469aac9f2a6c9d595fb3a1bb07a6e44b65e803be4ed6b46b430c0968d8`
- [oomfcng.dll.focus.json](%E4%BF%AE%E5%A4%8D%E5%A4%8D%E9%AA%8C-20261203-045/oomfcng.dll.focus.json)，SHA-256 `4fbe65920dfdd90890f961ea75d206e704de8b351810385ba5445acc0aad4896`
- [oomfcng.dll.pe.json](%E4%BF%AE%E5%A4%8D%E5%A4%8D%E9%AA%8C-20261203-045/oomfcng.dll.pe.json)，SHA-256 `62b7775c7f79d16ef4cc92becda4a6482cf70504277cc38f02190a5b401a18b7`
- [oomfcng.dll.repair.s](%E4%BF%AE%E5%A4%8D%E5%A4%8D%E9%AA%8C-20261203-045/oomfcng.dll.repair.s)，SHA-256 `657e7f0804eb98ffc29e7820385a85d3109fff6d6bcc72eb5689c3a6f5449643`
- [oomfcng.dll.resources.s](%E4%BF%AE%E5%A4%8D%E5%A4%8D%E9%AA%8C-20261203-045/oomfcng.dll.resources.s)，SHA-256 `ce34dde23c20270e03f701478c7250ef4f9f07a3b1d4e6d3867ca754857ed59c`
- [oomfcng.dll.VERSION-1-1033.bin](%E4%BF%AE%E5%A4%8D%E5%A4%8D%E9%AA%8C-20261203-045/oomfcng.dll.VERSION-1-1033.bin)，SHA-256 `d6f10248456f52810792d652e8075308ee171f6e11d3bb85ce779d0bda6aa029`
- [oomfcng.dll.MANIFEST-2-1033.xml](%E4%BF%AE%E5%A4%8D%E5%A4%8D%E9%AA%8C-20261203-045/oomfcng.dll.MANIFEST-2-1033.xml)，SHA-256 `4bb79dcea0a901f7d9eac5aa05728ae92acb42e0cb22e5dd14134f4421a3d8df`
- [前次静态验收报告](oomfcng.dll.%E5%89%8D%E6%AC%A1%E9%9D%99%E6%80%81%E9%AA%8C%E6%94%B6.74b10d7ec07e.md)
