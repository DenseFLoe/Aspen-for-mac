# cdmain.exe.c.txt

这是 IDA 9.5 / Hex-Rays 的 W2 正式伪 C 导出，本轮按原件指纹和制作者报告核对后取回。170,984 字节，SHA-256 `919746489dcb8b8bf4db5aace7130125f27d8334a32ba1d0fad0f02dcfc0e829`。对应 Aspen Plus V15.0 的 `Engine/Xeq/cdmain.exe`（41.0 Build 605），原件 SHA-256 `787b1981b8bf512517acd8b93e1b78c2679f0e82d9d57b36f4e5066d27304612`。

211 个函数起点与正式汇编吻合。文件保留了 `at_quick_exit` 的两个分支及导入调用表达，整件复核仍有代码布局、分派表和资源缺口。取回和复验依据见[原件静态复核](cdmain.exe.md)。
