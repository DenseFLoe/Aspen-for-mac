# ThUtilityManager.dll 函数片段

对应 `ThUtilityManager.dll.rangecheck.s`。源自 Aspen Plus 安装的 Aspen COMTHERMO 组件，文件版本 `35.0`，原件 SHA-256 为 `4cd8fec0ff53729a82a42c1fa340ef83f01182b20a7040f1bd71323faff441fb`。

片段补齐 `__report_rangecheckfailure` 的两条尾部指令，保留对同一原件 RVA `0xDA3C` 的相对调用。GNU as 2.47 从空目录汇编后，原件异常展开区间 `[0xDA28, 0xDA3B)` 的 19 字节均吻合，源文件 SHA-256 为 `a4afe35c0e57c829cd21ed98c47d7f56f16c0585f1fff2ae01e924a670e65d67`。后续将其纳入整件交付，并复验异常展开与调用目标布局。 [逐件复验](ThUtilityManager.dll.md)
