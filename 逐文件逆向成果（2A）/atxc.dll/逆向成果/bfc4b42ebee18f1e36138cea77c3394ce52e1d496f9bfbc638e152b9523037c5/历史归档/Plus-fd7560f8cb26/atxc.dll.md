# atxc.dll 静态验收未通过

2026-12-03 总控对照已验证主干 `7fd530f38d7adc7df88ef841868bea2905156d33` 和本机安装原件复查。

- 产品 `Plus`
- 原件 `C:\Program Files\AspenTech\Aspen Plus V15.0\GUI\Xeq\atxc.dll`
- 文件版本 `25.0.0.0`，大小 685,096 字节
- 原件 SHA-256 `bfc4b42ebee18f1e36138cea77c3394ce52e1d496f9bfbc638e152b9523037c5`

独立重组 18 段共 418 字节与原件一致，复核宽字符路径、18 个分支目标和两项资源。大部分映像仍缺可复验源码和完整重建证明，v12 仍待核。

修复后使用同一原件重查上述缺口，并核对整件实现、装载结构和必要资源。旧交付和来源报告随原件目录迁移。

- [总控复跑证据](%E4%BF%AE%E5%A4%8D%E5%A4%8D%E9%AA%8C-20261203-061/%E6%80%BB%E6%8E%A7%E7%BC%BA%E5%8F%A3%E5%A4%8D%E6%9F%A5.json)
- [实施复查、证据说明与复跑命令](%E4%BF%AE%E5%A4%8D%E5%A4%8D%E9%AA%8C-20261203-061/%E5%AE%9E%E6%96%BD%E5%A4%8D%E6%9F%A5%E8%AE%B0%E5%BD%95.md)
- [atxc.dll.01000.asm](%E4%BF%AE%E5%A4%8D%E5%A4%8D%E9%AA%8C-20261203-061/atxc.dll.01000.asm)，SHA-256 `a948f521c616962755ce1654afad0635fd0aa9a0396be889c9f864c4ff576cad`
- [atxc.dll.0f072.asm](%E4%BF%AE%E5%A4%8D%E5%A4%8D%E9%AA%8C-20261203-061/atxc.dll.0f072.asm)，SHA-256 `b36fbab2c88bb603475911f2a5063ef940174fe95b832606c30b257599b5e644`
- [atxc.dll.201e8.asm](%E4%BF%AE%E5%A4%8D%E5%A4%8D%E9%AA%8C-20261203-061/atxc.dll.201e8.asm)，SHA-256 `28a292f23f174254c9e3db6357447249cde7d7df5287f42f259aec8ce0be5023`
- [atxc.dll.3afc7.asm](%E4%BF%AE%E5%A4%8D%E5%A4%8D%E9%AA%8C-20261203-061/atxc.dll.3afc7.asm)，SHA-256 `b198b7312bd5d0d196b2ce6ef68d801c4a06072c99377261717791bc53c06e58`
- [atxc.dll.4cf71.asm](%E4%BF%AE%E5%A4%8D%E5%A4%8D%E9%AA%8C-20261203-061/atxc.dll.4cf71.asm)，SHA-256 `82f521b60894214a0d879cd5e22c8886d71890dbea67632c902a804f29aeb89a`
- [atxc.dll.4cfc1.asm](%E4%BF%AE%E5%A4%8D%E5%A4%8D%E9%AA%8C-20261203-061/atxc.dll.4cfc1.asm)，SHA-256 `4f200ee1b258da7460441ed665da1ce76ce44178c1372f0a605611f2368f2f29`
- [atxc.dll.5103c.asm](%E4%BF%AE%E5%A4%8D%E5%A4%8D%E9%AA%8C-20261203-061/atxc.dll.5103c.asm)，SHA-256 `5604a34351c2cec27eb2ad249ff8540eb1c87c3c6d8972168ae27b55b59e5fd9`
- [atxc.dll.5482a.asm](%E4%BF%AE%E5%A4%8D%E5%A4%8D%E9%AA%8C-20261203-061/atxc.dll.5482a.asm)，SHA-256 `03392c6ff3a0cfa470b7a5c49f4d6860c7be14b9063a582bce48d88ce10a173b`
- [atxc.dll.662ac.asm](%E4%BF%AE%E5%A4%8D%E5%A4%8D%E9%AA%8C-20261203-061/atxc.dll.662ac.asm)，SHA-256 `98e8a39e7216c6940fff8ba0f22872f03b84410bbd8cf9b310bad33dd9d3374a`
- [atxc.dll.6b64b.asm](%E4%BF%AE%E5%A4%8D%E5%A4%8D%E9%AA%8C-20261203-061/atxc.dll.6b64b.asm)，SHA-256 `348507fec95f3b12563d89dbcbba426d4a6fb546246996bc975064b031423496`
- [atxc.dll.6bd39.asm](%E4%BF%AE%E5%A4%8D%E5%A4%8D%E9%AA%8C-20261203-061/atxc.dll.6bd39.asm)，SHA-256 `e69a154fd303f5c9058e442c94d76025499127494cc216392c4abcdd6b2b9817`
- [atxc.dll.6f1cf.asm](%E4%BF%AE%E5%A4%8D%E5%A4%8D%E9%AA%8C-20261203-061/atxc.dll.6f1cf.asm)，SHA-256 `5f1e4502f0cee0ccd9e63a7cfca70c8e621fd36ae67bddb85a5341fda94e31ef`
- [atxc.dll.6f1e3.asm](%E4%BF%AE%E5%A4%8D%E5%A4%8D%E9%AA%8C-20261203-061/atxc.dll.6f1e3.asm)，SHA-256 `5f1e4502f0cee0ccd9e63a7cfca70c8e621fd36ae67bddb85a5341fda94e31ef`
- [atxc.dll.7102a.asm](%E4%BF%AE%E5%A4%8D%E5%A4%8D%E9%AA%8C-20261203-061/atxc.dll.7102a.asm)，SHA-256 `778ed9cc70c825ceaa3eb465baa16ec99ace65b3b52bb86754f698f83f66035a`
- [atxc.dll.729c0.asm](%E4%BF%AE%E5%A4%8D%E5%A4%8D%E9%AA%8C-20261203-061/atxc.dll.729c0.asm)，SHA-256 `0972a68d0d23a9fb365d453cfbfdfd627271dc317fe32560a2f2c93ddf190e00`
- [atxc.dll.772c5.asm](%E4%BF%AE%E5%A4%8D%E5%A4%8D%E9%AA%8C-20261203-061/atxc.dll.772c5.asm)，SHA-256 `574325aca0b980db0caec836b571b9e4f30f9955c48cd904c8b95e52fdee9523`
- [atxc.dll.7cff9.asm](%E4%BF%AE%E5%A4%8D%E5%A4%8D%E9%AA%8C-20261203-061/atxc.dll.7cff9.asm)，SHA-256 `305d475dd0d614f53e26703b9e4e91c1e46477556a8ecc2fd3f8205c4dd457d7`
- [atxc.dll.838d0.asm](%E4%BF%AE%E5%A4%8D%E5%A4%8D%E9%AA%8C-20261203-061/atxc.dll.838d0.asm)，SHA-256 `3bbd606617ac50a29aab73efd4d7a252f0a0fb612356573629fc2aa961684d0e`
- [前次静态验收报告](atxc.dll.%E5%89%8D%E6%AC%A1%E9%9D%99%E6%80%81%E9%AA%8C%E6%94%B6.851f6fe05af8.md)
