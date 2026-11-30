# Issue #534 实测补证

受影响入口为 Windows 托管件 IL 拆装与共享证据导出。原件为 `WpfPLAssay.dll` 41.0.0.614，SHA-256 `39e88718d3fae2a067616d7f458dc847db2a039e21d86028aafeddba5d6d66b5`。测试输入来自历史 v11 中 `editable/` 的 8 个成员，归档 SHA-256 `5c080a74b02839dd14ad9a7349d3b9c955642e020f7c36a9549ea2db65c891ac`。源 IL 是 Microsoft ILDasm 9.0.23 的可重组输出；同目录 Win32 `.res` SHA-256 `1e8a3f16b8e84fe2c4ef5a1ca6b149509dca7b919315ab7dac5db750aa42f23c`。

## 配对命令

将历史的 8 个 editable 成员提取且仅提取到受控新目录。下面命令从含对应 `WpfPLAssay.dll.ildasm.*` 和 6 个同名资源的目录执行，每次使用新输出，原件仅由 verifier 读取。工具版本用于区分两个实现。

```powershell
& $coreIlasm /DLL /QUIET /RESOURCE=WpfPLAssay.dll.ildasm.res /OUTPUT=core-with-res.dll WpfPLAssay.dll.ildasm.il
& $coreIlasm /DLL /QUIET /OUTPUT=core-without-res.dll WpfPLAssay.dll.ildasm.il
& $desktopIlasm /DLL /QUIET /RESOURCE=WpfPLAssay.dll.ildasm.res /OUTPUT=framework-uncorrected.dll WpfPLAssay.dll.ildasm.il
pwsh -NoProfile -File ./verify/check.ps1 -Original $original -Candidate ./framework-uncorrected.dll -OutputDirectory ../report
```

## 实测与预期

- Core ILAsm 9.0.23，SHA-256 `14f6679730953a2ad6a91f4e986b0ef270d5144ef63aa2e8f5e4f823c3dd5fbc`，带上述 `.res` 输出失败并返回 1，错误原文 `Could not create output file, error code=0x80070714`。同一工作目录移除 `/RESOURCE` 后返回 0，生成 59,904 B；该控制包缺少唯一 Win32 版本资源。相对和绝对输出路径的带资源试跑结果一致。Desktop ILAsm 4.8.4161.0（SHA-256 `486be223bcf745332cb86a2b0bb3399e5bc89fc2c31c4b3ac6a9ea13cf82fb3f`）读取同一 `.res` 并精确保留内容。共享工具可先按资源格式选可构建工具链，并分别报告组装失败与成功但漏掉 Win32 资源。
- Desktop ILAsm 的 19 条警告为 `Non-virtual, non-abstract instance method in interface, set to such`。二进制读取器确认 `_VtblGap*` 无体槽的 MethodDef flags 由 `0x1806` 成了 `0x1C46`。应从可编辑 IL 明确表达或还原声明 flags，按接口导入属性、完整名称、签名、运行时实现和方法 RVA 为零约束修复。对照普通抽象接口方法时保留原声明。具体 19 个方法令牌见包内 `evidence/assembler-controls.json`。
- 同一直接组装有 5 个空局部变量签名方法丢失 InitLocals。受影响原件令牌为 `06000032`、`06000038`、`06000074`、`0600009E`、`060000C8`。包内显式 `.locals init ()` 使它们的 fat 头恢复，方法字节不变。工具应在 `init_locals = true` 且局部签名为空时保留该声明，并用 PE 方法头对照。其余受控差异见包内证据。
- 组装后的程序集属性检查还发现 ILDasm 注释掉 `DebuggableAttribute`，恢复实际声明后两侧属性身份和值一致。共享 `verify.py item` 在 PowerShell 7.2.2 下另报 `Stream.ReadExactly` 的 CS1061，包内只读对照入口存在 7.2 可运行路径。 [Issue #517](https://github.com/DenseFLoe/Aspen-for-mac/issues/517) · [Issue #546](https://github.com/DenseFLoe/Aspen-for-mac/issues/546)

最终独立源构建和逐项比较复现入口在冻结包 `WpfPLAssay.dll.source-g05-v1.zip`，SHA-256 `919b6b5f003714d4946d694e56a4e07c9032a28e24ccbca1e9aff5b0298251b4`。归档内 `evidence/framework-uncorrected.log` 和 `evidence/core-res.log` 为上述工具行为的原始日志。它们与 `evidence/assembler-controls.json` 的编译参数及覆盖结果一一对应。 [Issue #534](https://github.com/DenseFLoe/Aspen-for-mac/issues/534)
