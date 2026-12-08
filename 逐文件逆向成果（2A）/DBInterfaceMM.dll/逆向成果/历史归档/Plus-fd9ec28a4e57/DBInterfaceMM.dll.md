# DBInterfaceMM.dll 静态验收通过

2026-12-03 总控对照已验证主干 `7c4e665b5b0b1d5bdc6ea76f51fcd33f6b088dac` 和本机安装原件复查。

- 产品 `Plus`
- 原件 `C:\Program Files\AspenTech\AprSystem V15.0\GUI\Xeq\DBInterfaceMM.dll`
- 文件版本 `41.0.0.614`，大小 86,056 字节
- 原件 SHA-256 `ac6f63ba238195c50eb652aae55297bcefd401f7b7c3d6cb60eaad839a8927ff`

从空目录去除汇编字节注释后复编，86,056 字节与本机安装原件完全一致。已核对四张跳转表、完整执行区、装载结构及必要资源，按原指纹补回历史伪 C。

总控使用正式可编辑源码包，在空目录独立重建。产物和本机安装原件逐字节一致。代码、装载结构和必要资源已核对，实际行为留待 Windows 对照。旧交付和来源报告随原件目录迁移。

- [总控复跑证据](%E5%A4%8D%E9%AA%8C-20261203/%E6%80%BB%E6%8E%A7%E9%9D%99%E6%80%81%E5%A4%8D%E6%9F%A5.json)
- [实施复查、证据说明与复跑命令](%E5%A4%8D%E9%AA%8C-20261203/%E5%AE%9E%E6%96%BD%E5%A4%8D%E6%9F%A5%E8%AE%B0%E5%BD%95.md)
- [DBInterfaceMM.dll.c.txt](%E5%A4%8D%E9%AA%8C-20261203/DBInterfaceMM.dll.c.txt)，SHA-256 `9016ec4376183980b156c982ab35f7762b3b95d51b2d88df62c59a1b0ef4282c`
- [DBInterfaceMM.dll.source.zip](%E5%A4%8D%E9%AA%8C-20261203/DBInterfaceMM.dll.source.zip)，SHA-256 `75c8fc38eea4c4118395cf9e5104aa8a4b7fd663105af04281dcb29415728afb`
