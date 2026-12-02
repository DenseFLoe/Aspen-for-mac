# SEMSolverInterface.dll 静态验收未通过

2026-12-03 总控对照已验证主干 `7c4e665b5b0b1d5bdc6ea76f51fcd33f6b088dac` 和本机安装原件复查。

- 产品 `Plus`
- 原件 `C:\Program Files\AspenTech\Shared Engineering Models V15.0\SEMSolverInterface.dll`
- 文件版本 `41.0.0.598`，大小 79,808 字节
- 原件 SHA-256 `ce9c0054252d8c69a340eb896aa91e50ba67a5151b91c6bd344206434d1c6dfb`

历史伪 C 已补回。版本和清单资源、12 张导出虚表缺少定义，初始化异常分支仍有未恢复的跳转。

修复后使用同一原件重查上述缺口，并核对整件实现、装载结构和必要资源。旧交付和来源报告随原件目录迁移。

- [总控复跑证据](%E5%A4%8D%E9%AA%8C-20261203/%E6%80%BB%E6%8E%A7%E7%BC%BA%E5%8F%A3%E5%A4%8D%E6%9F%A5.json)
- [实施复查、证据说明与复跑命令](%E5%A4%8D%E9%AA%8C-20261203/%E5%AE%9E%E6%96%BD%E5%A4%8D%E6%9F%A5%E8%AE%B0%E5%BD%95.md)
- [SEMSolverInterface.dll.c.txt](%E5%A4%8D%E9%AA%8C-20261203/SEMSolverInterface.dll.c.txt)，SHA-256 `a6ef8e6b7baf3d0a7f319cd38b066d598cdbfe7e2e82db881cf1153580386429`
