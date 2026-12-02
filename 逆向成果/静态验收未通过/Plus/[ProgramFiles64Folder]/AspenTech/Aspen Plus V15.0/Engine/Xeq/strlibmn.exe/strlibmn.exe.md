# strlibmn.exe 静态验收未通过

2026-12-03 总控对照已验证主干 `e92ba9a739b6f7584dfb19f2ceb4e4c5727c59af` 和本机安装原件复查。

- 产品 `Plus`
- 原件 `C:\Program Files\AspenTech\Aspen Plus V15.0\Engine\Xeq\strlibmn.exe`
- 文件版本 `41.0.0.605`，大小 35,880 字节
- 原件 SHA-256 `749bb79f6cb4acd7e3d7b17cacf4dea365e1c24c7f24dd139b024666b20de6b7`

原件有 9 段共 226 字节的真实指令未随汇编交付，含可直接定位的退出回调分支目标。完整 15 项跳表和唯一版本资源也缺少可重建交付。

修复后使用同一原件重查上述缺口，并核对整件实现、装载结构和必要资源。旧交付和来源报告随原件目录迁移。

- [总控复跑证据](%E5%A4%8D%E9%AA%8C-20261203/%E6%80%BB%E6%8E%A7%E7%BC%BA%E5%8F%A3%E5%A4%8D%E6%9F%A5.json)
- [实施复查、证据说明与复跑命令](%E5%A4%8D%E9%AA%8C-20261203/%E5%AE%9E%E6%96%BD%E5%A4%8D%E6%9F%A5%E8%AE%B0%E5%BD%95.md)
