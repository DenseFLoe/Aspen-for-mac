# thextwilson.dll 静态验收未通过

2026-12-03 总控对照已验证主干 `dd884a897cb8429925000f9f22e77c7e65a15bbb` 和本机安装原件复查。

- 产品 `Plus`
- 原件 `C:\Program Files\Common Files\Hyprotech\COMThermo\thextwilson.dll`
- 文件版本 `35.0.0.1`，大小 675,264 字节
- 原件 SHA-256 `02dd92ee7a4b19dd6f7338d2527bbeb8e83a0d672201ad5517702def0fa49f9a`

W2 伪 C 从发布包恢复并验指纹后，原件 0x27f30、0x28610、0x288e0 的整个展开区间仍在两份导出中缺失，并缺原件跳转表、COM 注册脚本、类型库及配套资源。伪 C 的未恢复跳转和 DllMain 回调类型也需要按原件复验。

修复后使用同一原件重查上述缺口，并核对整件实现、装载结构和必要资源。旧交付和来源报告随原件目录迁移。

- [总控复跑证据](%E5%A4%8D%E9%AA%8C-20261203/%E6%80%BB%E6%8E%A7%E7%BC%BA%E5%8F%A3%E5%A4%8D%E6%9F%A5.json)
- [实施复查、证据说明与复跑命令](%E5%A4%8D%E9%AA%8C-20261203/%E5%AE%9E%E6%96%BD%E5%A4%8D%E6%9F%A5%E8%AE%B0%E5%BD%95.md)
- [thextwilson.dll.c.txt](%E5%A4%8D%E9%AA%8C-20261203/thextwilson.dll.c.txt)，SHA-256 `36ef4821809bb7c5a5169cdcd10a5438eb8a37b1e0549e19680ab8617a70f2b4`
- [thextwilson.dll.c.md](%E5%A4%8D%E9%AA%8C-20261203/thextwilson.dll.c.md)，SHA-256 `1b521e77181db0b06b62ba36f8d44226c210db6640174aa90bbf8b5c1a2dbb94`
