# cdmain.exe 静态验收未通过

2026-12-03 总控对照已验证主干 `82605cd33986ab0c80d5a25747b443864cae4eb8` 和本机安装原件复查。

- 产品 `Plus`
- 原件 `C:\Program Files\AspenTech\Aspen Plus V15.0\Engine\Xeq\cdmain.exe`
- 文件版本 `41.0.0.605`，大小 67,624 字节
- 原件 SHA-256 `787b1981b8bf512517acd8b93e1b78c2679f0e82d9d57b36f4e5066d27304612`

补回指令范围及两个导入跳板已静态复核，十张分派表的 1,474 项、绑定、版本资源均与原件对照。只读运行数据、装载符号及历史汇编操作数的完整复现证据仍缺。

修复后使用同一原件重查上述缺口，并核对整件实现、装载结构和必要资源。旧交付和来源报告随原件目录迁移。

- [总控复跑证据](%E4%BF%AE%E5%A4%8D%E5%A4%8D%E9%AA%8C-20261203-045/%E6%80%BB%E6%8E%A7%E7%BC%BA%E5%8F%A3%E5%A4%8D%E6%9F%A5.json)
- [实施复查、证据说明与复跑命令](%E4%BF%AE%E5%A4%8D%E5%A4%8D%E9%AA%8C-20261203-045/%E5%AE%9E%E6%96%BD%E5%A4%8D%E6%9F%A5%E8%AE%B0%E5%BD%95.md)
- [cdmain.exe.version.json](%E4%BF%AE%E5%A4%8D%E5%A4%8D%E9%AA%8C-20261203-045/cdmain.exe.version.json)，SHA-256 `d542fa27a8457733f2071e5868e83d12c57ab527b31b3099f601fc3d67552eb5`
- [cdmain.exe.version.md](%E4%BF%AE%E5%A4%8D%E5%A4%8D%E9%AA%8C-20261203-045/cdmain.exe.version.md)，SHA-256 `c924d241062d8c45b61bd093bb1789ebf49a930dc1afd5602e8076e5976b6132`
- [cdmain.exe.dispatch.json](%E4%BF%AE%E5%A4%8D%E5%A4%8D%E9%AA%8C-20261203-045/cdmain.exe.dispatch.json)，SHA-256 `6333df96ef9f1b4a2d38023a34be5ea492b7de0550e2f4d522fa30cdc50ef936`
- [cdmain.exe.layout.json](%E4%BF%AE%E5%A4%8D%E5%A4%8D%E9%AA%8C-20261203-045/cdmain.exe.layout.json)，SHA-256 `353ee2d0456acc2e7403e9a5d00e9bd96c9a1371ccc99ff371df455173f0e762`
- [cdmain.exe.repair.asm.txt](%E4%BF%AE%E5%A4%8D%E5%A4%8D%E9%AA%8C-20261203-045/cdmain.exe.repair.asm.txt)，SHA-256 `058fbaeb4d0d273f8525cc63fd770f73bac619b8d0722ea7edf510eabad9850d`
- [cdmain.exe.report-data.json](%E4%BF%AE%E5%A4%8D%E5%A4%8D%E9%AA%8C-20261203-045/cdmain.exe.report-data.json)，SHA-256 `9ea3df1024303ad99ab000e4b4fca6a533fe377cc78e972f6bf00115933f9d6c`
- [cdmain.exe.version.bin](%E4%BF%AE%E5%A4%8D%E5%A4%8D%E9%AA%8C-20261203-045/cdmain.exe.version.bin)，SHA-256 `631f630bcb3f328b2ee284da3201e065b605067fd8b99034e26b1ca4d5fe85a3`
- [前次静态验收报告](cdmain.exe.%E5%89%8D%E6%AC%A1%E9%9D%99%E6%80%81%E9%AA%8C%E6%94%B6.74b10d7ec07e.md)
