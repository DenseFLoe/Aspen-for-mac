# usrdmo.dll 静态验收通过

2026-12-03 总控对照已验证主干 `77f58d31632d6023868c710663bf0fa90b6930ae` 和本机安装原件复查。

- 产品 `Plus`
- 原件 `C:\Program Files\AspenTech\Aspen Plus V15.0\Engine\Xeq\usrdmo.dll`
- 文件版本 `41.0.0.605`，大小 138,792 字节
- 原件 SHA-256 `9c4ef2af5c7377ba94ed10cf282f6d920af731897b8df96ad9d660c6a813b504`

35 个归档成员逐件验指纹。从去注释的正式汇编冷组装，输出与安装原件的 138,792 字节完全一致。复核闭合全部代码、分派表、入口、导入导出、异常展开和资源。旧报告引用的伪 C 已从 W2 正式发布包按完整指纹找回。

总控使用正式可编辑源码包，在空目录独立重建。产物和本机安装原件逐字节一致。代码、装载结构和必要资源已核对，实际行为留待 Windows 对照。旧交付和来源报告随原件目录迁移。

- [总控复跑证据](%E5%A4%8D%E9%AA%8C-20261203/%E6%80%BB%E6%8E%A7%E9%9D%99%E6%80%81%E5%A4%8D%E6%9F%A5.json)
- [实施复查、证据说明与复跑命令](%E5%A4%8D%E9%AA%8C-20261203/%E5%AE%9E%E6%96%BD%E5%A4%8D%E6%9F%A5%E8%AE%B0%E5%BD%95.md)
- [usrdmo.dll.c.txt](%E5%A4%8D%E9%AA%8C-20261203/usrdmo.dll.c.txt)，SHA-256 `7aeede12f6c9497d3d0ce1a40a48acf7270d2de06e4d5460e19438c8cdece589`
- [usrdmo.dll.c.md](%E5%A4%8D%E9%AA%8C-20261203/usrdmo.dll.c.md)，SHA-256 `5f1f12919b5496c37944a4ac1043ac91ec0f4f51ec0bad93ca880c4c166ccc34`
- [usrdmo.dll.20261201-native.zip](%E5%A4%8D%E9%AA%8C-20261203/usrdmo.dll.20261201-native.zip)，SHA-256 `95ecdb4783d77baa0072d2e171856e7c6c770fd7fc7da2cc3d7b15910d9a55fd`
- [usrdmo.dll.readback.json](%E5%A4%8D%E9%AA%8C-20261203/usrdmo.dll.readback.json)，SHA-256 `26178d86e55c48fa261368f36e2bdf9d2e8193db97d7ba6002687064ba3e3da7`
- [usrdmo.dll.static-readback.json](%E5%A4%8D%E9%AA%8C-20261203/usrdmo.dll.static-readback.json)，SHA-256 `76685f956eb8b352d9238b8479bd0ac288548c234b88f15e043c427750a6ded6`
