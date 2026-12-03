# AprCorrMan.dll 静态验收未通过

2026-12-03 总控对照已验证主干 `accdfed040e60595d23bcdf7b4648e689a6dffea` 和本机安装原件复查。

- 产品 `Plus`
- 原件 `C:\Program Files\AspenTech\APrSystem V15.0\Engine\Xeq\AprCorrMan.dll`
- 文件版本 `41.0.0.110`，大小 80,424 字节
- 原件 SHA-256 `61e0cea016c4a87340d4dc5dbb345e0f5422e32c2d9d55a4cd3a67ba18c13860`

已按指纹补回两份历史伪 C，并复编验证原件漏列的两条指令。虚表定义、重定位、版本和清单资源仍缺。

修复后使用同一原件重查上述缺口，并核对整件实现、装载结构和必要资源。旧交付和来源报告随原件目录迁移。

- [总控复跑证据](%E5%A4%8D%E9%AA%8C-20261203/%E6%80%BB%E6%8E%A7%E7%BC%BA%E5%8F%A3%E5%A4%8D%E6%9F%A5.json)
- [实施复查、证据说明与复跑命令](%E5%A4%8D%E9%AA%8C-20261203/%E5%AE%9E%E6%96%BD%E5%A4%8D%E6%9F%A5%E8%AE%B0%E5%BD%95.md)
- [AprCorrMan.dll~3b3ff81def07.c.txt](%E5%A4%8D%E9%AA%8C-20261203/AprCorrMan.dll~3b3ff81def07.c.txt)，SHA-256 `3b3ff81def0744035c38344da1fd49b89bf8e1144c58bf4404b3310f053038ec`
- [AprCorrMan.dll~c61482a5467e.c.txt](%E5%A4%8D%E9%AA%8C-20261203/AprCorrMan.dll~c61482a5467e.c.txt)，SHA-256 `c61482a5467e9ef57d845fd491c96033f32ac9799e5b14703a0ed2b81c51cb69`
