# zemakeup.dll 静态验收通过

2026-12-03 总控对照已验证主干 `ea7f8b3cf1e2b4e8b561c8ffa509f08268ba5153` 和本机安装原件复查。

- 产品 `Plus`
- 原件 `C:\Program Files\AspenTech\Aspen Plus V15.0\Engine\Xeq\zemakeup.dll`
- 文件版本 `41.0.0.609`，大小 117,288 字节
- 原件 SHA-256 `ae8b8b221c56c30adcb9d546fcd4881dd5afbc0a305c8cf1db6dc25711790523`

完整汇编交付去除注释后从空目录重组，与本机原件逐字节一致。代码、入口与导出、跳转表、加载结构和版本资源均有逐项证据。

总控使用正式可编辑源码包，在空目录独立重建。产物和本机安装原件逐字节一致。代码、装载结构和必要资源已核对，实际行为留待 Windows 对照。旧交付和来源报告随原件目录迁移。

- [总控复跑证据](%E5%A4%8D%E9%AA%8C-20261203/%E6%80%BB%E6%8E%A7%E9%9D%99%E6%80%81%E5%A4%8D%E6%9F%A5.json)
- [实施复查、证据说明与复跑命令](%E5%A4%8D%E9%AA%8C-20261203/%E5%AE%9E%E6%96%BD%E5%A4%8D%E6%9F%A5%E8%AE%B0%E5%BD%95.md)
- [zemakeup.dll.20261201-native.zip](%E5%A4%8D%E9%AA%8C-20261203/zemakeup.dll.20261201-native.zip)，SHA-256 `c60c47c653e6a99e02401025a7358592119ff634b3aaa75480358fd5728c8001`
