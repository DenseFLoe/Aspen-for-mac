# AspChrom.dll 静态验收未通过

2026-12-03 总控对照已验证主干 `02205fa43177f3e33e1a2789900479429e73ff72` 和本机安装原件复查。

- 产品 `Plus`
- 原件 `C:\Program Files\AspenTech\AMSystem V15.0\Bin\AspChrom.dll`
- 文件版本 `41.0.0.610`，大小 122,920 字节
- 原件 SHA-256 `0bf6803550ca3d3ec896fb91d58fe207c791393e43603261f10c7443128bb759`

已确认 Plus 安装归属。四张原生跳转表共缺 4,212 字节，另缺版本资源和应用清单。已从 W2 历史发布包找回主干链接缺失的正式伪 C，指纹与历史报告一致。

修复后使用同一原件重查上述缺口，并核对整件实现、装载结构和必要资源。旧交付和来源报告随原件目录迁移。

- [总控复跑证据](%E5%A4%8D%E9%AA%8C-20261203/%E6%80%BB%E6%8E%A7%E7%BC%BA%E5%8F%A3%E5%A4%8D%E6%9F%A5.json)
- [实施复查、证据说明与复跑命令](%E5%A4%8D%E9%AA%8C-20261203/%E5%AE%9E%E6%96%BD%E5%A4%8D%E6%9F%A5%E8%AE%B0%E5%BD%95.md)
- [AspChrom.dll.c.md](%E5%A4%8D%E9%AA%8C-20261203/AspChrom.dll.c.md)，SHA-256 `f0f1915ca64a3a3c7c0fcc49814611e875f4ff9b005a8f70d9986d85d324b281`
- [AspChrom.dll.c.txt](%E5%A4%8D%E9%AA%8C-20261203/AspChrom.dll.c.txt)，SHA-256 `761bf3e57550939ea739d7f8eec8dcd0675a25822e238fd18dfb19c56574d70a`
