# thchiennull.dll 静态验收未通过

2026-12-03 总控对照已验证主干 `359d3969c7dcbf0cca11140ce117c284d9789813` 和本机安装原件复查。

- 产品 `Plus`
- 原件 `C:\Program Files\Common Files\Hyprotech\COMThermo\thchiennull.dll`
- 文件版本 `35.0.0.1`，大小 810,440 字节
- 原件 SHA-256 `50bf9de8ab85ba0b329f7e9de35d00387d1679738772c06b5ceafee8b98bb489`

两份 W2 导出共同遗漏三段原件代码及两张分派表，14 项 PE 资源未交付。复查还定位了 DllMain 回调恢复警告和对数计算的无序比较差异。已按完整指纹找回主干断链的 W2 伪 C。

修复后使用同一原件重查上述缺口，并核对整件实现、装载结构和必要资源。旧交付和来源报告随原件目录迁移。

- [总控复跑证据](%E5%A4%8D%E9%AA%8C-20261203/%E6%80%BB%E6%8E%A7%E7%BC%BA%E5%8F%A3%E5%A4%8D%E6%9F%A5.json)
- [实施复查、证据说明与复跑命令](%E5%A4%8D%E9%AA%8C-20261203/%E5%AE%9E%E6%96%BD%E5%A4%8D%E6%9F%A5%E8%AE%B0%E5%BD%95.md)
- [thchiennull.dll.c.md](%E5%A4%8D%E9%AA%8C-20261203/thchiennull.dll.c.md)，SHA-256 `02b35fee4cd38a6af8da9a9295e70ebb1cab0af1a967a059a361f7dba4538196`
- [thchiennull.dll.c.txt](%E5%A4%8D%E9%AA%8C-20261203/thchiennull.dll.c.txt)，SHA-256 `51cf1f6abe8ce4792fb9c72fe16de2e6b610ac64983ae695d911f8c45714b4c6`
