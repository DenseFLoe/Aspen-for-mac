# thchaoseader.dll 静态验收未通过

2026-12-03 总控对照已验证主干 `dd884a897cb8429925000f9f22e77c7e65a15bbb` 和本机安装原件复查。

- 产品 `Plus`
- 原件 `C:\Program Files\Common Files\Hyprotech\COMThermo\thchaoseader.dll`
- 文件版本 `35.0.0.1`，大小 705,984 字节
- 原件 SHA-256 `be6a1e64b2c37520a5438baf8e019b3eb125ba4ef596a99754c874af55e50aba`

三段原件可执行区间在历史汇编中完全缺失，包含两条现有条件跳转所指的向量复制代码。原件的 COM 注册脚本、类型库等 9 项资源无可重建交付，类虚表缺可重建定义。主干缺失的历史伪 C 已从 W2 发布包按完整指纹补取。

修复后使用同一原件重查上述缺口，并核对整件实现、装载结构和必要资源。旧交付和来源报告随原件目录迁移。

- [总控复跑证据](%E5%A4%8D%E9%AA%8C-20261203/%E6%80%BB%E6%8E%A7%E7%BC%BA%E5%8F%A3%E5%A4%8D%E6%9F%A5.json)
- [实施复查、证据说明与复跑命令](%E5%A4%8D%E9%AA%8C-20261203/%E5%AE%9E%E6%96%BD%E5%A4%8D%E6%9F%A5%E8%AE%B0%E5%BD%95.md)
- [thchaoseader.dll.c.md](%E5%A4%8D%E9%AA%8C-20261203/thchaoseader.dll.c.md)，SHA-256 `2e7d2749de5efcc3b1a3a4f187bb6787e68f58c6121a6626c92ccdb32d17e461`
- [thchaoseader.dll.c.txt](%E5%A4%8D%E9%AA%8C-20261203/thchaoseader.dll.c.txt)，SHA-256 `70ec602be91f2c090c4782af512ead107095ff846ebf8ccf3eb162d01abd8457`
