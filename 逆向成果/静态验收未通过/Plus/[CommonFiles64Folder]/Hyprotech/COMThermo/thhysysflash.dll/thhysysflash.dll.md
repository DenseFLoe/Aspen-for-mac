# thhysysflash.dll 静态验收未通过

2026-12-03 总控对照已验证主干 `7fd530f38d7adc7df88ef841868bea2905156d33` 和本机安装原件复查。

- 产品 `Plus`
- 原件 `C:\Program Files\Common Files\Hyprotech\COMThermo\thhysysflash.dll`
- 文件版本 `35.0.0.1`，大小 725,960 字节
- 原件 SHA-256 `0b7d0355052e874b3cf99c93326f3f7208559bf44835a1b424e68bd7db24853e`

补齐三段代码、原报告的实参与终止指令及资源，重组与原件完全相等。v12 返回通过，但 1,099 个未确认边界区间共 10,971 字节仍保留原编码，整件保留未通过。

修复后使用同一原件重查上述缺口，并核对整件实现、装载结构和必要资源。旧交付和来源报告随原件目录迁移。

- [总控复跑证据](%E4%BF%AE%E5%A4%8D%E5%A4%8D%E9%AA%8C-20261203-061/%E6%80%BB%E6%8E%A7%E7%BC%BA%E5%8F%A3%E5%A4%8D%E6%9F%A5.json)
- [实施复查、证据说明与复跑命令](%E4%BF%AE%E5%A4%8D%E5%A4%8D%E9%AA%8C-20261203-061/%E5%AE%9E%E6%96%BD%E5%A4%8D%E6%9F%A5%E8%AE%B0%E5%BD%95.md)
- [thhysysflash.dll.repair.c.txt](%E4%BF%AE%E5%A4%8D%E5%A4%8D%E9%AA%8C-20261203-061/thhysysflash.dll.repair.c.txt)，SHA-256 `093f300c08782da0631e9a07db118dc3f6f57de1d7cb170d11f506d4356f931d`
- [前次静态验收报告](thhysysflash.dll.%E5%89%8D%E6%AC%A1%E9%9D%99%E6%80%81%E9%AA%8C%E6%94%B6.851f6fe05af8.md)
