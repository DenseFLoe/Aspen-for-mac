# thgenprop.dll 静态验收未通过

2026-12-03 总控对照已验证主干 `dd884a897cb8429925000f9f22e77c7e65a15bbb` 和本机安装原件复查。

- 产品 `Plus`
- 原件 `C:\Program Files\Common Files\Hyprotech\COMThermo\thgenprop.dll`
- 文件版本 `35.0.0.1`，大小 679,872 字节
- 原件 SHA-256 `57732846a1d3908f91cf450a0ca56b14df084c9ebc771eb72989a92058037ec8`

现有交付缺 7 项 COM 注册脚本、类型库和有 7 条记录的 COM 类映射表；焓偏移计算的伪 C 把两个双精度回调参数还原为错误的整数或地址表达式。汇编另漏两条异常例程收尾指令及三个原件异常展开区间。

修复后使用同一原件重查上述缺口，并核对整件实现、装载结构和必要资源。旧交付和来源报告随原件目录迁移。

- [总控复跑证据](%E5%A4%8D%E9%AA%8C-20261203/%E6%80%BB%E6%8E%A7%E7%BC%BA%E5%8F%A3%E5%A4%8D%E6%9F%A5.json)
- [实施复查、证据说明与复跑命令](%E5%A4%8D%E9%AA%8C-20261203/%E5%AE%9E%E6%96%BD%E5%A4%8D%E6%9F%A5%E8%AE%B0%E5%BD%95.md)
- [thgenprop.dll.c.txt](%E5%A4%8D%E9%AA%8C-20261203/thgenprop.dll.c.txt)，SHA-256 `38db61fd9913271f8ef8166a9948791ed14136eb4a8c55451821e3bb046ecd54`
