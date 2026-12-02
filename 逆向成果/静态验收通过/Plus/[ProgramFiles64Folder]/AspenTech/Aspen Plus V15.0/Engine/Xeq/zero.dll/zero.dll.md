# zero.dll 静态验收通过

2026-12-03 总控对照已验证主干 `ea7f8b3cf1e2b4e8b561c8ffa509f08268ba5153` 和本机安装原件复查。

- 产品 `Plus`
- 原件 `C:\Program Files\AspenTech\Aspen Plus V15.0\Engine\Xeq\zero.dll`
- 文件版本 `41.0.0.609`，大小 136,744 字节
- 原件 SHA-256 `29cba49008fcdc746fc7bb898dc0e91867d02036630b2e4cc06c625bcdf17259`

既有可编辑汇编去除注释后冷建得到完整的 136,744 字节，与安装原件逐字节一致。核对了代码、12 张跳转表、PE 装载结构及资源，并按历史指纹补回 W2 伪 C。

总控使用正式可编辑源码包，在空目录独立重建。产物和本机安装原件逐字节一致。代码、装载结构和必要资源已核对，实际行为留待 Windows 对照。旧交付和来源报告随原件目录迁移。

- [总控复跑证据](%E5%A4%8D%E9%AA%8C-20261203/%E6%80%BB%E6%8E%A7%E9%9D%99%E6%80%81%E5%A4%8D%E6%9F%A5.json)
- [实施复查、证据说明与复跑命令](%E5%A4%8D%E9%AA%8C-20261203/%E5%AE%9E%E6%96%BD%E5%A4%8D%E6%9F%A5%E8%AE%B0%E5%BD%95.md)
- [zero.dll.c.txt](%E5%A4%8D%E9%AA%8C-20261203/zero.dll.c.txt)，SHA-256 `83192ba144405e5bf1c326c02676ad43c6912137b3299dbebedbf1538b8e889c`
- [zero.dll.c.md](%E5%A4%8D%E9%AA%8C-20261203/zero.dll.c.md)，SHA-256 `0099e2d2421021eb52273824c760ad09218416a48bd0556c41d3be287186bdd7`
- [zero.dll.20261201-native.zip](%E5%A4%8D%E9%AA%8C-20261203/zero.dll.20261201-native.zip)，SHA-256 `57cb7f35a9d940c6bbf5bc95a10ec43de323c2e66427de3098b26ad423a7d006`
- [zero.dll.static-readback.json](%E5%A4%8D%E9%AA%8C-20261203/zero.dll.static-readback.json)，SHA-256 `522d8f33f8f4936282336dcd77a71fcc17adaf15d197063f5b20ab533f128f6e`
- [zero.dll.20261201-native.md](%E5%A4%8D%E9%AA%8C-20261203/zero.dll.20261201-native.md)，SHA-256 `e3ad9f0aff5fb9a5ee3bfb3b794eb7234d885bae6b8a229f4ed3624b37bed5dc`
