# AdvancedFileDialog.ocx 静态验收未通过

2026-12-03 总控对照已验证主干 `13baa98f53598b9d193d5096f3d1b7db3883642e` 和本机安装原件复查。

- 产品 `Plus`
- 原件 `C:\Program Files\AspenTech\AprSystem V15.0\GUI\Xeq\AdvancedFileDialog.ocx`
- 文件版本 `41.0.0.614`，大小 205,864 字节
- 原件 SHA-256 `1a967ca0241cb5986b9b155007465eb38afa256af7e73a9fffd539d144ab20a0`

隔离复跑 269 个托管方法、66 个异常方法、399 条 FieldRVA、15 项原生资源和 18 个 COM 分派绑定。仍缺可重建的原生实现、MFC 消息接线与混合模块完整装载。

修复后使用同一原件重查上述缺口，并核对整件实现、装载结构和必要资源。旧交付和来源报告随原件目录迁移。

- [总控复跑证据](%E4%BF%AE%E5%A4%8D%E5%A4%8D%E9%AA%8C-20261203-056/%E6%80%BB%E6%8E%A7%E7%BC%BA%E5%8F%A3%E5%A4%8D%E6%9F%A5.json)
- [实施复查、证据说明与复跑命令](%E4%BF%AE%E5%A4%8D%E5%A4%8D%E9%AA%8C-20261203-056/%E5%AE%9E%E6%96%BD%E5%A4%8D%E6%9F%A5%E8%AE%B0%E5%BD%95.md)
- [AdvancedFileDialog.ocx.native-pseudocode.c.txt](%E4%BF%AE%E5%A4%8D%E5%A4%8D%E9%AA%8C-20261203-056/AdvancedFileDialog.ocx.native-pseudocode.c.txt)，SHA-256 `470e77cd1f365b0d9daf3f5ac3e2b518e56bdfc40877c96b317cafaf45d4aa65`
- [AdvancedFileDialog.ocx.restored.il.txt](%E4%BF%AE%E5%A4%8D%E5%A4%8D%E9%AA%8C-20261203-056/AdvancedFileDialog.ocx.restored.il.txt)，SHA-256 `e11778f6dd6f47d7493b80cfa88e65caad928ca3f0771a99e87080e674f40b01`
- [AdvancedFileDialog.SelectHierarchyDlg.resources](%E4%BF%AE%E5%A4%8D%E5%A4%8D%E9%AA%8C-20261203-056/AdvancedFileDialog.SelectHierarchyDlg.resources)，SHA-256 `b4f60affc0d2f53d0cbb60d4e0828c4feaaa17031f88cc56180bf0e225022052`
- [AdvancedFileDialog.ocx.res](%E4%BF%AE%E5%A4%8D%E5%A4%8D%E9%AA%8C-20261203-056/AdvancedFileDialog.ocx.res)，SHA-256 `c1b68ea2e656efba0867a0e5df9a023df97b3ed5a734e7d2bb1c82f88b05f8c8`
- [AdvancedFileDialog.ocx.report-data.json](%E4%BF%AE%E5%A4%8D%E5%A4%8D%E9%AA%8C-20261203-056/AdvancedFileDialog.ocx.report-data.json)，SHA-256 `86b6cfa2cb2a24bfe4e3fa57f13bb9f5a4ddd34e431516025a96e3fcceb12d15`
- [前次静态验收报告](AdvancedFileDialog.ocx.%E5%89%8D%E6%AC%A1%E9%9D%99%E6%80%81%E9%AA%8C%E6%94%B6.f53938a3fbf4.md)
