# tabledatawrapper.dll 静态验收未通过

2026-12-03 总控对照已验证主干 `7c4e665b5b0b1d5bdc6ea76f51fcd33f6b088dac` 和本机安装原件复查。

- 产品 `Plus`
- 原件 `C:\Program Files\AspenTech\APrSystem V15.0\Engine\Xeq\tabledatawrapper.dll`
- 文件版本 `1.0.0.1`，大小 81,960 字节
- 原件 SHA-256 `b70523fd99a00d563aa6280c27b5e8a6d87b926109d2f56bcc7810c457ff7246`

已按原指纹补回历史伪 C。读表、写表和迭代初始化共用的零初值对象指针只有引用，缺少存储定义，四项原件 PE 资源未交付。

修复后使用同一原件重查上述缺口，并核对整件实现、装载结构和必要资源。旧交付和来源报告随原件目录迁移。

- [总控复跑证据](%E5%A4%8D%E9%AA%8C-20261203/%E6%80%BB%E6%8E%A7%E7%BC%BA%E5%8F%A3%E5%A4%8D%E6%9F%A5.json)
- [实施复查、证据说明与复跑命令](%E5%A4%8D%E9%AA%8C-20261203/%E5%AE%9E%E6%96%BD%E5%A4%8D%E6%9F%A5%E8%AE%B0%E5%BD%95.md)
- [tabledatawrapper.dll.c.txt](%E5%A4%8D%E9%AA%8C-20261203/tabledatawrapper.dll.c.txt)，SHA-256 `1c5082d993c657418bf25d7647f9c77327324e5f63a891aff38016ad5078ee6e`
