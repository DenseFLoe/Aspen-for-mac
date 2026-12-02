# CLIREG32.EXE.c.txt 来源和状态

这是 W2 发布包 `v0.20261121-w2/dumps-w2-part1.tar.gz` 的历史 IDA 9.5 / Hex-Rays 伪 C 正式导出，从本机发布缓存仅提取该成员。

- 包内成员 `native2/01-completed/Aspen-Plus/[SystemFolder]/decompiled/CLIREG32.EXE.c.txt`
- 原件 `Plus/[SystemFolder]/CLIREG32.EXE`，本机 `C:\Windows\SysWOW64\CLIREG32.EXE`，文件版本字符串 `6.00.8168`
- 原件 SHA-256 `4ae990c7498870c16da8eae7359b91c4469ee0f420af262592c4fe9dac318249`
- 交付 116,199 字节，SHA-256 `63a1b1760bd181b2ab6f2ae683ac3b301fb4f8bbe01b104b03e9afc7b9eed72d`

原有内容按字节保留。122 个函数条目均可读，`_strchr` 第 2144–2154 行显示汇编漏列分支的高层逻辑。第 2643 行保留一个未解析跳转，可在原件和汇编第 4922 行定位。此伪 C 作为未通过对象的历史实现证据，修复条件及原件资源差异见 [逐件说明](CLIREG32.EXE.md)。
