# reposit_int.dll 静态验收未通过

2026-12-03 总控对照已验证主干 `82605cd33986ab0c80d5a25747b443864cae4eb8` 和本机安装原件复查。

- 产品 `Plus`
- 原件 `C:\Program Files\AspenTech\APrSystem V15.0\Engine\Xeq\reposit_int.dll`
- 文件版本 `41.0.0.609`，大小 78,376 字节
- 原件 SHA-256 `b43e6a69a1df8b3c5cef40602951a6ce732e7ef72df6b89bc2dcaee07f1079c5`

六张跳转表、函数尾部、终止陷阱及新增指令、异常展开和版本资源已复跑。整件初始化数据、异常处理和装载绑定仍缺完整交付证据。

修复后使用同一原件重查上述缺口，并核对整件实现、装载结构和必要资源。旧交付和来源报告随原件目录迁移。

- [总控复跑证据](%E4%BF%AE%E5%A4%8D%E5%A4%8D%E9%AA%8C-20261203-045/%E6%80%BB%E6%8E%A7%E7%BC%BA%E5%8F%A3%E5%A4%8D%E6%9F%A5.json)
- [实施复查、证据说明与复跑命令](%E4%BF%AE%E5%A4%8D%E5%A4%8D%E9%AA%8C-20261203-045/%E5%AE%9E%E6%96%BD%E5%A4%8D%E6%9F%A5%E8%AE%B0%E5%BD%95.md)
- [reposit_int.dll.rangecheck.md](%E4%BF%AE%E5%A4%8D%E5%A4%8D%E9%AA%8C-20261203-045/reposit_int.dll.rangecheck.md)，SHA-256 `8fc141e7a586b5fedfe467653599a815585d32284b0d521c199b09d799dd1d8e`
- [reposit_int.dll.rangecheck.s](%E4%BF%AE%E5%A4%8D%E5%A4%8D%E9%AA%8C-20261203-045/reposit_int.dll.rangecheck.s)，SHA-256 `36b1513f4149770429219ab2eabea8bb7229a38fe777b00f3c735f54218f2ad5`
- [reposit_int.dll.repaired.asm.txt](%E4%BF%AE%E5%A4%8D%E5%A4%8D%E9%AA%8C-20261203-045/reposit_int.dll.repaired.asm.txt)，SHA-256 `44757ac265e573e0bdc3e3d2708c87296ffa59e922f740e3ccd4a32bf714cb36`
- [reposit_int.dll.VERSION-1-1033.bin](%E4%BF%AE%E5%A4%8D%E5%A4%8D%E9%AA%8C-20261203-045/reposit_int.dll.VERSION-1-1033.bin)，SHA-256 `db96662ec547e28b162ca377fc200949cf503a8b0d3427332bc66c5761ce8493`
- [reposit_int.dll.exports.def](%E4%BF%AE%E5%A4%8D%E5%A4%8D%E9%AA%8C-20261203-045/reposit_int.dll.exports.def)，SHA-256 `78f615e3a8fa66b054f16415ae04f4a66d2f486f12873b50d7f2a235558fd7dc`
- [前次静态验收报告](reposit_int.dll.%E5%89%8D%E6%AC%A1%E9%9D%99%E6%80%81%E9%AA%8C%E6%94%B6.74b10d7ec07e.md)
