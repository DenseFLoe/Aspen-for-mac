# Aspentech.HYSYS.Interop.dll 静态验收未通过

2026-12-03 总控对照已验证主干 `e9603536cbb2950aa8bad09b128784aaf4aa02ec` 和本机安装原件复查。

- 产品 `Plus`
- 原件 `C:\Program Files\AspenTech\Converter V15.0\Aspentech.HYSYS.Interop.dll`
- 文件版本 `41.0.0.0`，大小 3,137,984 字节
- 原件 SHA-256 `fe297ff80cc73d6c54acba4a7ca91c6b3bcf048e012bd6deaa84df1779dffb1a`

已按原指纹补回主干缺链的历史 C#。先前源码回编件缺少原版全部 1,332 条显式接口绑定，接口实现表和封送表亦与原版不同。

修复后使用同一原件重查上述缺口，并核对整件实现、装载结构和必要资源。旧交付和来源报告随原件目录迁移。

- [总控复跑证据](%E5%A4%8D%E9%AA%8C-20261203/%E6%80%BB%E6%8E%A7%E7%BC%BA%E5%8F%A3%E5%A4%8D%E6%9F%A5.json)
- [实施复查、证据说明与复跑命令](%E5%A4%8D%E9%AA%8C-20261203/%E5%AE%9E%E6%96%BD%E5%A4%8D%E6%9F%A5%E8%AE%B0%E5%BD%95.md)
- [Aspentech.HYSYS.Interop.dll.cs.txt（ZIP）](%E5%A4%8D%E9%AA%8C-20261203/Aspentech.HYSYS.Interop.dll.cs.txt.zip)，解包后 SHA-256 `2d41ca7bcb2712018267cb7d9c6d44e291f6b383532b04066f2b6209aa97bac6`
- [Aspentech.HYSYS.Interop.dll.cs.md](%E5%A4%8D%E9%AA%8C-20261203/Aspentech.HYSYS.Interop.dll.cs.md)，SHA-256 `9ac7e1d5e71234f66e9f15fd2e7d13b338bcc8e0e4344ea00bcf255e85030f34`
