# crtddb0.exe 静态验收未通过

2026-12-03 总控对照已验证主干 `e0ceb86f344ae63ccf92a96af34a58c13457baf0` 和本机安装原件复查。

- 产品 `Plus`
- 原件 `C:\Program Files\AspenTech\Aspen Plus V15.0\Engine\Xeq\crtddb0.exe`
- 文件版本 `41.0.0.605`，大小 140,840 字节
- 原件 SHA-256 `2b2dd1c02019d952058ab375c4328387593a693f7808c6c9361b8864aa3ca9e9`

独立重汇编导入跳板和两张分派表，补出的代码片段、装载导入和版本资源与原件相符。数据库初始化仍缺可链接定义，完整代码和最终装载绑定未交付。

修复后使用同一原件重查上述缺口，并核对整件实现、装载结构和必要资源。旧交付和来源报告随原件目录迁移。

- [总控复跑证据](%E4%BF%AE%E5%A4%8D%E5%A4%8D%E9%AA%8C-20261203-055/%E6%80%BB%E6%8E%A7%E7%BC%BA%E5%8F%A3%E5%A4%8D%E6%9F%A5.json)
- [实施复查、证据说明与复跑命令](%E4%BF%AE%E5%A4%8D%E5%A4%8D%E9%AA%8C-20261203-055/%E5%AE%9E%E6%96%BD%E5%A4%8D%E6%9F%A5%E8%AE%B0%E5%BD%95.md)
- [crtddb0.exe.version.md](%E4%BF%AE%E5%A4%8D%E5%A4%8D%E9%AA%8C-20261203-055/crtddb0.exe.version.md)，SHA-256 `85f55445c399eb9674d40a8a69fe8c1680f92cf20d58e6b21902da0366d4e2a4`
- [crtddb0.exe.dispatch.S](%E4%BF%AE%E5%A4%8D%E5%A4%8D%E9%AA%8C-20261203-055/crtddb0.exe.dispatch.S)，SHA-256 `b7cba3ec635de0a92294c64dc99ae57c71d76f6945a6f89558f012ce0da33996`
- [crtddb0.exe.fragments.S](%E4%BF%AE%E5%A4%8D%E5%A4%8D%E9%AA%8C-20261203-055/crtddb0.exe.fragments.S)，SHA-256 `e5120d18fca321109a230dfcd359739f2680a9bb8981b997e2788689acd51c2a`
- [crtddb0.exe.version.rc](%E4%BF%AE%E5%A4%8D%E5%A4%8D%E9%AA%8C-20261203-055/crtddb0.exe.version.rc)，SHA-256 `f4cb320cb1d6c63dfbf023a4a2c9d6b5f37955f55880d01b4f1bbf40566095da`
- [前次静态验收报告](crtddb0.exe.%E5%89%8D%E6%AC%A1%E9%9D%99%E6%80%81%E9%AA%8C%E6%94%B6.79980591339c.md)
