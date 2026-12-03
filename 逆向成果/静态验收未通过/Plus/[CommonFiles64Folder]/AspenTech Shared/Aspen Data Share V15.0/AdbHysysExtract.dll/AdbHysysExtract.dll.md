# AdbHysysExtract.dll 静态验收未通过

2026-12-03 总控对照已验证主干 `fa7fd5c7ba0296712e2c5a7e6acb5b3356ac6f43` 和本机安装原件复查。

- 产品 `Plus`
- 原件 `C:\Program Files\Common Files\AspenTech Shared\Aspen Data Share V15.0\AdbHysysExtract.dll`
- 文件版本 `41.0.0.1`，大小 57,896 字节
- 原件 SHA-256 `7e8fd06812b6b3afa1f5508682a2587d91035004841a7639da2f20c229c14244`

独立重汇编两项资源、导出实现和异常展开数据。两个资源、117 项运行函数和 94 项展开记录与原件吻合。8 个导出实现已完成指令与绑定复核。提取、压缩、解压三项导出及其内部实现和装载绑定仍有缺口，保留原报告。

修复后使用同一原件重查上述缺口，并核对整件实现、装载结构和必要资源。旧交付和来源报告随原件目录迁移。

- [总控复跑证据](%E4%BF%AE%E5%A4%8D%E5%A4%8D%E9%AA%8C-20261203-044/%E6%80%BB%E6%8E%A7%E7%BC%BA%E5%8F%A3%E5%A4%8D%E6%9F%A5.json)
- [实施复查、证据说明与复跑命令](%E4%BF%AE%E5%A4%8D%E5%A4%8D%E9%AA%8C-20261203-044/%E5%AE%9E%E6%96%BD%E5%A4%8D%E6%9F%A5%E8%AE%B0%E5%BD%95.md)
- [AdbHysysExtract.dll.abi.asm](%E4%BF%AE%E5%A4%8D%E5%A4%8D%E9%AA%8C-20261203-044/AdbHysysExtract.dll.abi.asm)，SHA-256 `43242ebbab9dd3850941a7b47c6942b7369ebe33983bdeb4448d85963f121c79`
- [AdbHysysExtract.dll.asm.patch](%E4%BF%AE%E5%A4%8D%E5%A4%8D%E9%AA%8C-20261203-044/AdbHysysExtract.dll.asm.patch)，SHA-256 `6b313d17d320053170e08ac31a5b05beeba4d68e9df850a63ec6f9bbddab0b82`
- [AdbHysysExtract.dll.def](%E4%BF%AE%E5%A4%8D%E5%A4%8D%E9%AA%8C-20261203-044/AdbHysysExtract.dll.def)，SHA-256 `ec58b0f485dc925e2c51514607c8fc106780e64bd3faf293728819534b576c51`
- [AdbHysysExtract.dll.manifest](%E4%BF%AE%E5%A4%8D%E5%A4%8D%E9%AA%8C-20261203-044/AdbHysysExtract.dll.manifest)，SHA-256 `9ba3db1d132aead1b9c6a5033da960cf775630b44bbb214cfc70e15a85295b37`
- [AdbHysysExtract.dll.pdata.asm](%E4%BF%AE%E5%A4%8D%E5%A4%8D%E9%AA%8C-20261203-044/AdbHysysExtract.dll.pdata.asm)，SHA-256 `f92c57ee7522c5cc12576eb65861189ea3fb01a6986ca3b4c7a735f7aba466da`
- [AdbHysysExtract.dll.rc](%E4%BF%AE%E5%A4%8D%E5%A4%8D%E9%AA%8C-20261203-044/AdbHysysExtract.dll.rc)，SHA-256 `4c6f1a22891af5a5bcdedc48b3e31903924ba242d7dadb54559f67a58aaa091a`
- [AdbHysysExtract.dll.xdata.asm](%E4%BF%AE%E5%A4%8D%E5%A4%8D%E9%AA%8C-20261203-044/AdbHysysExtract.dll.xdata.asm)，SHA-256 `505fd29ab8fb55dcf8419636b17c7cc1b5a615b2b56daef5bc0ea65afe5f7e8a`
- [AdbHysysExtract.dll.VERSION-1-1033.bin](%E4%BF%AE%E5%A4%8D%E5%A4%8D%E9%AA%8C-20261203-044/AdbHysysExtract.dll.VERSION-1-1033.bin)，SHA-256 `7640328d3d4e71b3d3436f4cf6b0532b4068d9fdc97f4cba76bd76648b2c6655`
- [AdbHysysExtract.dll.MANIFEST-2-1033.xml](%E4%BF%AE%E5%A4%8D%E5%A4%8D%E9%AA%8C-20261203-044/AdbHysysExtract.dll.MANIFEST-2-1033.xml)，SHA-256 `4bb79dcea0a901f7d9eac5aa05728ae92acb42e0cb22e5dd14134f4421a3d8df`
- [前次静态验收报告](AdbHysysExtract.dll.%E5%89%8D%E6%AC%A1%E9%9D%99%E6%80%81%E9%AA%8C%E6%94%B6.fe80343e6cce.md)
