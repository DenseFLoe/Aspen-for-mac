# apvcom.dll 静态验收未通过

2026-12-03 总控对照已验证主干 `00bf53696f7d717a6c851e2bbbeb8b4d183a63d4` 和本机安装原件复查。

- 产品 `Plus`
- 原件 `C:\Program Files\AspenTech\APrSystem V15.0\Engine\Xeq\apvcom.dll`
- 文件版本 `41.0.0.609`，大小 326,184 字节
- 原件 SHA-256 `85640548e6d11c29f727af9799e8b5d7a8806626d5f0d01377f8bdbc9998b8b9`

两张运行时分派表各缺 38 项。找回的 W2 伪 C 在 COM 注册和反注册四处调用各漏两个参数。正式交付缺少九项原件资源及可核对的 PE 绑定。

修复后使用同一原件重查上述缺口，并核对整件实现、装载结构和必要资源。旧交付和来源报告随原件目录迁移。

- [总控复跑证据](%E5%A4%8D%E9%AA%8C-20261203/%E6%80%BB%E6%8E%A7%E7%BC%BA%E5%8F%A3%E5%A4%8D%E6%9F%A5.json)
- [实施复查、证据说明与复跑命令](%E5%A4%8D%E9%AA%8C-20261203/%E5%AE%9E%E6%96%BD%E5%A4%8D%E6%9F%A5%E8%AE%B0%E5%BD%95.md)
- [apvcom.dll.c.txt](%E5%A4%8D%E9%AA%8C-20261203/apvcom.dll.c.txt)，SHA-256 `4159e09a1e3e38e74ae61289218a90519468637868980fee409a4c593bb9e82c`
