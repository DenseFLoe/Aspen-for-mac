# sdftab.exe 伪 C

这是 W2 发布包原有的 IDA 9.5 / Hex-Rays 伪 C，已按原发布文件指纹核验，作为未通过件的历史交付补件保存。

- 来源包 `v0.20261121-w2/dumps-w2-part1.tar.gz`，40,970,306 字节，SHA-256 `66fa348a127ce549a55124146e023bfb728e6727a22e28d10a64fa3ecab5a476`。
- 成员 `native2/01-completed/Aspen-Plus/[ProgramFiles64Folder]/AspenTech/AprSystem V15.0/Engine/Xeq/decompiled/sdftab.exe.c.txt`，92,366 字节，SHA-256 `ad38d57722f56745b8f373b9b8fc5b564b874231af4ed9a854130177cc624059`。
- 对应原件 `sdftab.exe`，41.0 Build 605，SHA-256 `f378e325d7b9e6b63c33c6cbe6018fc69ed456a2aef636c19dd42937c0b3ca6f`。
- 经与原件及主干汇编对照，确认该伪 C 表达了其中一个遗漏跳转桩的导入调用。五个叶函数仍缺恢复证据。范围与复验条件见 [整件复核](sdftab.exe.md)。
