# polyusermodellib.dll.c.txt

这份材料是 W2 已发布的 IDA 9.5 / Hex-Rays 伪 C。原件是 Aspen Plus V15.0 安装内的 `polyusermodellib.dll`，SHA-256 为 `4326f11198348fee3d6389cd7abbd7aca61d925d2800f3dabf509c025da5eb02`，独立文件版本因原件无版本资源而无法取得。

此次仅取回 [W2 发布包](https://github.com/DenseFLoe/Aspen-for-mac/releases/download/v0.20261121-w2/dumps-w2-part2.tar.gz) 内的成员 `native3/01-completed/Aspen-Plus/[ProgramFiles64Folder]/AspenTech/Aspen Plus V15.0/Engine/Xeq/decompiled/polyusermodellib.dll.c.txt`。成员大小 767,763 字节，SHA-256 为 `7e534f5300b9f1b1e68482c4f9122554cb9dba6b6a9c565c0ae0f9df17b0911b`，与 W2 制作者报告相符。

293 个函数起点与主干反汇编一致。第 29,883 行保留了反汇编漏块所对应的退出回调注册逻辑。伪 C 仍使用未定义的原件常量、初始化数据及全局状态。修复要求及复查命令见 [逐件静态复核](polyusermodellib.dll.md)。
