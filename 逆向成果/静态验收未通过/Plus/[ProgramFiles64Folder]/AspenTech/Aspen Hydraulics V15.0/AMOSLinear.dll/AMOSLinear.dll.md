# AMOSLinear.dll 静态验收未通过

2026-12-03 总控对照已验证主干 `0dba0d9a1f326386e7266ce35929165a721a0a2c` 和本机安装原件复查。

- 产品 `Plus`
- 原件 `C:\Program Files\AspenTech\Aspen Hydraulics V15.0\AMOSLinear.dll`
- 文件版本 `41.0.0.1`，大小 94,144 字节
- 原件 SHA-256 `36881f37f8319f111f5770c37ad95f820ee8390862676cd3bad60c3819638245`

原件启动流程调用的 _getFiberPtrId 有 x64 实现，W2 C# 只保留 extern 声明，W2 IL 将原生指令误作 CIL，历史本机源码也未补齐。114 个托管方法的指令字节和 5 项 Win32 资源已有匹配证据。

修复后使用同一原件重查上述缺口，并核对整件实现、装载结构和必要资源。旧交付和来源报告随原件目录迁移。

- [总控复跑证据](%E5%A4%8D%E9%AA%8C-20261203/%E6%80%BB%E6%8E%A7%E7%BC%BA%E5%8F%A3%E5%A4%8D%E6%9F%A5.json)
- [实施复查、证据说明与复跑命令](%E5%A4%8D%E9%AA%8C-20261203/%E5%AE%9E%E6%96%BD%E5%A4%8D%E6%9F%A5%E8%AE%B0%E5%BD%95.md)
