# reposit_int.dll 范围检查汇编

Windows x64 GNU 汇编片段，恢复原件 `[0xAB68, 0xAB7C)` 与适用的展开记录。采用 `.seh_stackalloc 0x28`，调用绑定保留为 `__report_securityfailure`。局部对象的代码、调用重定位及 `.pdata`、`.xdata` 已验证。复查命令和原件身份见[复验报告](reposit_int.dll.md)。
