# PSVSizingEngine.dll 静态验收未通过

2026-12-03 总控对照已验证主干 `00bf53696f7d717a6c851e2bbbeb8b4d183a63d4` 和本机安装原件复查。

- 产品 `Plus`
- 原件 `C:\Program Files\AspenTech\Aspen Safety Analysis V15.0\PSVSizingEngine.dll`
- 文件版本 `41.0.0.55`，大小 301,512 字节
- 原件 SHA-256 `5d1828a5c27bb7210296db7d0d621b4cfa982e8277a4ee1e50f8a8b0b78549ce`

431 个托管方法的指令字节与原件一致。正式交付缺 13 个异常处理区、34 项静态数组初值的可重建表示及两项资源。已找回主干缺收的 W2 C#，原样编译在第 416 行报语法错误。

修复后使用同一原件重查上述缺口，并核对整件实现、装载结构和必要资源。旧交付和来源报告随原件目录迁移。

- [总控复跑证据](%E5%A4%8D%E9%AA%8C-20261203/%E6%80%BB%E6%8E%A7%E7%BC%BA%E5%8F%A3%E5%A4%8D%E6%9F%A5.json)
- [实施复查、证据说明与复跑命令](%E5%A4%8D%E9%AA%8C-20261203/%E5%AE%9E%E6%96%BD%E5%A4%8D%E6%9F%A5%E8%AE%B0%E5%BD%95.md)
- [PSVSizingEngine.dll.cs.txt](%E5%A4%8D%E9%AA%8C-20261203/PSVSizingEngine.dll.cs.txt)，SHA-256 `c6ab66f4e1f4f5d5a473cef6ea474c885414290f68c9c92ef529586f8458836e`
- [PSVSizingEngine.dll.cs.md](%E5%A4%8D%E9%AA%8C-20261203/PSVSizingEngine.dll.cs.md)，SHA-256 `9ad410bfe839fcac2990a9852fb08ab8547d8a24fc6dbd3cb6837ecdfc02ee06`
