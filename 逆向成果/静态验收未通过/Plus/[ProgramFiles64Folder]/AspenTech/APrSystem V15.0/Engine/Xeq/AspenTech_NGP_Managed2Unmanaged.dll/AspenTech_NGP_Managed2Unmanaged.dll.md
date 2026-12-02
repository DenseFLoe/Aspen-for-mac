# AspenTech_NGP_Managed2Unmanaged.dll 静态验收未通过

2026-12-03 总控对照已验证主干 `ce3387bd74d6c24560891bfc8b8c4f71b5276cf7` 和本机安装原件复查。

- 产品 `Plus`
- 原件 `C:\Program Files\AspenTech\APrSystem V15.0\Engine\Xeq\AspenTech_NGP_Managed2Unmanaged.dll`
- 文件版本 `41.0.0.39`，大小 52,776 字节
- 原件 SHA-256 `8ba002121724f147a82af49b8a9faf88eb15c90fe6b5ac4dfc20924f1cfea18f`

W2 两份历史导出缺少 3 段原生短函数（36 字节）。PFlash 伪 C 用别的参数替换原件由 xmm1/xmm2 传递的两项输入。现有交付未包含版本及 DLL 清单资源。

修复后使用同一原件重查上述缺口，并核对整件实现、装载结构和必要资源。旧交付和来源报告随原件目录迁移。

- [总控复跑证据](%E5%A4%8D%E9%AA%8C-20261203/%E6%80%BB%E6%8E%A7%E7%BC%BA%E5%8F%A3%E5%A4%8D%E6%9F%A5.json)
- [实施复查、证据说明与复跑命令](%E5%A4%8D%E9%AA%8C-20261203/%E5%AE%9E%E6%96%BD%E5%A4%8D%E6%9F%A5%E8%AE%B0%E5%BD%95.md)
- [AspenTech_NGP_Managed2Unmanaged.dll.c.txt](%E5%A4%8D%E9%AA%8C-20261203/AspenTech_NGP_Managed2Unmanaged.dll.c.txt)，SHA-256 `c6b860fb808ea86aa09d2712690b54681f3442cd700bbb52dee6470a3b3ff4b3`
