# sdftab.exe 静态验收未通过

2026-12-03 总控对照已验证主干 `80d2e7e128e32544fba12f70bc7c6d0b42f8f6bc` 和本机安装原件复查。

- 产品 `Plus`
- 原件 `C:\Program Files\AspenTech\APrSystem V15.0\Engine\Xeq\sdftab.exe`
- 文件版本 `41.0.0.605`，大小 51,240 字节
- 原件 SHA-256 `f378e325d7b9e6b63c33c6cbe6018fc69ed456a2aef636c19dd42937c0b3ca6f`

主干汇编遗漏九个已由原件指令复核的代码块。恢复的 W2 伪 C 表达了一处导入调用，五个独立叶函数仍缺恢复证据，且原件版本资源未随件归档。

修复后使用同一原件重查上述缺口，并核对整件实现、装载结构和必要资源。旧交付和来源报告随原件目录迁移。

- [总控复跑证据](%E5%A4%8D%E9%AA%8C-20261203/%E6%80%BB%E6%8E%A7%E7%BC%BA%E5%8F%A3%E5%A4%8D%E6%9F%A5.json)
- [实施复查、证据说明与复跑命令](%E5%A4%8D%E9%AA%8C-20261203/%E5%AE%9E%E6%96%BD%E5%A4%8D%E6%9F%A5%E8%AE%B0%E5%BD%95.md)
- [sdftab.exe.c.md](%E5%A4%8D%E9%AA%8C-20261203/sdftab.exe.c.md)，SHA-256 `b83dee5edb3e47c989d5f38903cffccd9f5345504280ad88db00a4190d3dc11d`
- [sdftab.exe.c.txt](%E5%A4%8D%E9%AA%8C-20261203/sdftab.exe.c.txt)，SHA-256 `ad38d57722f56745b8f373b9b8fc5b564b874231af4ed9a854130177cc624059`
