# MergeNN.exe 静态验收未通过

2026-12-03 总控对照已验证主干 `851f6fe05af8173a7ace0d1e358cf4bc18d7f2f1` 和本机安装原件复查。

- 产品 `Plus`
- 原件 `C:\Program Files\AspenTech\APrSystem V15.0\Engine\Xeq\MergeNN.exe`
- 文件版本 `41.0.0.605`，大小 454,696 字节
- 原件 SHA-256 `0a682baddcc537032453f1c223e6df034f7367e7228b10016e56c20b131321d0`

补回内部复制、八项分派、CRT 跳板和版本资源。独立复验仍发现 291 个混合区间需要分类和恢复，v11 整件待核。

修复后使用同一原件重查上述缺口，并核对整件实现、装载结构和必要资源。旧交付和来源报告随原件目录迁移。

- [总控复跑证据](%E4%BF%AE%E5%A4%8D%E5%A4%8D%E9%AA%8C-20261203-059/%E6%80%BB%E6%8E%A7%E7%BC%BA%E5%8F%A3%E5%A4%8D%E6%9F%A5.json)
- [实施复查、证据说明与复跑命令](%E4%BF%AE%E5%A4%8D%E5%A4%8D%E9%AA%8C-20261203-059/%E5%AE%9E%E6%96%BD%E5%A4%8D%E6%9F%A5%E8%AE%B0%E5%BD%95.md)
- [MergeNN.exe.copy-tables.asm](%E4%BF%AE%E5%A4%8D%E5%A4%8D%E9%AA%8C-20261203-059/MergeNN.exe.copy-tables.asm)，SHA-256 `5e88bebd3eaff5497fb3a5bbee2d38c7d933f3ee90aa56c829fb68a8f5a937ee`
- [MergeNN.exe.copy.asm](%E4%BF%AE%E5%A4%8D%E5%A4%8D%E9%AA%8C-20261203-059/MergeNN.exe.copy.asm)，SHA-256 `0ca0e39bfcb6dacd5f1c1ec7f362a523377d5737c1d15d374b0ffa8fbd68ab74`
- [MergeNN.exe.crt-epilogue.asm](%E4%BF%AE%E5%A4%8D%E5%A4%8D%E9%AA%8C-20261203-059/MergeNN.exe.crt-epilogue.asm)，SHA-256 `fc16a0ca3355fd58a8b1e889b808f4561ebd4f943e7bf5ab7871227e5e92adda`
- [MergeNN.exe.crt-thunk.asm](%E4%BF%AE%E5%A4%8D%E5%A4%8D%E9%AA%8C-20261203-059/MergeNN.exe.crt-thunk.asm)，SHA-256 `2e0f8feaf148f02f25fa2eedb496b89d98b6bad1346212093bc9a1ad15a24651`
- [MergeNN.exe.fill-tables.asm](%E4%BF%AE%E5%A4%8D%E5%A4%8D%E9%AA%8C-20261203-059/MergeNN.exe.fill-tables.asm)，SHA-256 `0f9441f9358063a360cbb4edce5041887b5a37ebdca16a8fac7581e80112ee3e`
- [MergeNN.exe.selector.asm](%E4%BF%AE%E5%A4%8D%E5%A4%8D%E9%AA%8C-20261203-059/MergeNN.exe.selector.asm)，SHA-256 `ef8237693a9487d357631d0221c6298fc326676429a87bb9a81d7b8e40ec1ebd`
- [MergeNN.exe.tls-init.asm](%E4%BF%AE%E5%A4%8D%E5%A4%8D%E9%AA%8C-20261203-059/MergeNN.exe.tls-init.asm)，SHA-256 `fb52b3d72c6f879920d4827af45fb8302bb2771096569a23edb169ec241c6a73`
- [MergeNN.exe.VERSION-1-1033.bin](%E4%BF%AE%E5%A4%8D%E5%A4%8D%E9%AA%8C-20261203-059/MergeNN.exe.VERSION-1-1033.bin)，SHA-256 `95d08b7519c0ef4a5d902cb852dae52d453379dacb1ec517827a969995159bda`
- [前次静态验收报告](MergeNN.exe.%E5%89%8D%E6%AC%A1%E9%9D%99%E6%80%81%E9%AA%8C%E6%94%B6.13baa98f5359.md)
