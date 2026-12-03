# MergeNN.exe 静态验收未通过

2026-12-03 总控对照已验证主干 `4611c6a278e2987299c5ba0cb01b8bd1d05bdeeb` 和本机安装原件复查。

- 产品 `Plus`
- 原件 `C:\Program Files\AspenTech\APrSystem V15.0\Engine\Xeq\MergeNN.exe`
- 文件版本 `41.0.0.605`，大小 454,696 字节
- 原件 SHA-256 `0a682baddcc537032453f1c223e6df034f7367e7228b10016e56c20b131321d0`

已证实正式汇编和伪 C 缺少实际可达的内部复制实现及其八项跳转表，另有汇编导入跳板和主干版本资源缺口。正式 W2 伪 C 已按历史指纹取回，版本资源已另附。

修复后使用同一原件重查上述缺口，并核对整件实现、装载结构和必要资源。旧交付和来源报告随原件目录迁移。

- [总控复跑证据](%E5%A4%8D%E9%AA%8C-20261203/%E6%80%BB%E6%8E%A7%E7%BC%BA%E5%8F%A3%E5%A4%8D%E6%9F%A5.json)
- [实施复查、证据说明与复跑命令](%E5%A4%8D%E9%AA%8C-20261203/%E5%AE%9E%E6%96%BD%E5%A4%8D%E6%9F%A5%E8%AE%B0%E5%BD%95.md)
- [MergeNN.exe.c.md](%E5%A4%8D%E9%AA%8C-20261203/MergeNN.exe.c.md)，SHA-256 `25511f2ef4c89d27417d720452b839ea477490adee19a1720492becc3b9ab8c6`
- [MergeNN.exe.c.txt](%E5%A4%8D%E9%AA%8C-20261203/MergeNN.exe.c.txt)，SHA-256 `d8c53e3aa4f10db468737fd939339de43a7a728237ae8cc5f4d511c978d133f3`
- [MergeNN.exe.VERSION-1-1033.bin](%E5%A4%8D%E9%AA%8C-20261203/MergeNN.exe.VERSION-1-1033.bin)，SHA-256 `95d08b7519c0ef4a5d902cb852dae52d453379dacb1ec517827a969995159bda`
- [MergeNN.exe.VERSION-1-1033.bin.md](%E5%A4%8D%E9%AA%8C-20261203/MergeNN.exe.VERSION-1-1033.bin.md)，SHA-256 `aff708f5510c053b5082f3a2f694ca9bbe84354f2f8740fb1bdeb2d8e5f91870`
