# AdbHysysExtract.dll 静态验收未通过

2026-12-03 总控对照已验证主干 `6db2c329ef089f7860cc6bcabaa597d04a9e0fa7` 和本机安装原件复查。

- 产品 `Plus`
- 原件 `C:\Program Files\Common Files\AspenTech Shared\Aspen Data Share V15.0\AdbHysysExtract.dll`
- 文件版本 `41.0.0.1`，大小 57,896 字节
- 原件 SHA-256 `7e8fd06812b6b3afa1f5508682a2587d91035004841a7639da2f20c229c14244`

主干反汇编漏列两条函数尾部指令及三个跳转表的31个表项。复查了既有补丁，并按原指纹取回 W2 伪 C。交付仍缺可重建的导出虚表、异常展开数据、版本信息和嵌入清单，两个已验证的可重建代码片段合计9字节。

修复后使用同一原件重查上述缺口，并核对整件实现、装载结构和必要资源。旧交付和来源报告随原件目录迁移。

- [总控复跑证据](%E5%A4%8D%E9%AA%8C-20261203/%E6%80%BB%E6%8E%A7%E7%BC%BA%E5%8F%A3%E5%A4%8D%E6%9F%A5.json)
- [实施复查、证据说明与复跑命令](%E5%A4%8D%E9%AA%8C-20261203/%E5%AE%9E%E6%96%BD%E5%A4%8D%E6%9F%A5%E8%AE%B0%E5%BD%95.md)
- [AdbHysysExtract.dll.c.txt](%E5%A4%8D%E9%AA%8C-20261203/AdbHysysExtract.dll.c.txt)，SHA-256 `3d8a1b02a86cf44793012daa1e8821017fa4fc28e34de0d384525b0e140f6c80`
- [AdbHysysExtract.dll.c.md](%E5%A4%8D%E9%AA%8C-20261203/AdbHysysExtract.dll.c.md)，SHA-256 `20166956943885f4c51a0d3190fe5aa7948755c8e22367ca4531091177f9cf0f`
