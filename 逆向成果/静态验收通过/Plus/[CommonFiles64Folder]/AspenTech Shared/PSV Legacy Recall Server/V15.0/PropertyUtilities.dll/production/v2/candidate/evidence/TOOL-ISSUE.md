# 托管 IL 批处理应支持先转换 Win32 资源，再用新版 ILAsm 组装

受影响入口为 batch-roundtrip-20261125/il_roundtrip.py 的资源编译分支，以及消费这一交付的共享托管回编入口。

在 PropertyUtilities.dll 41c39ee4… 用相同的 3,433,346 字节可编辑 IL 和 992 字节 Win32 资源实测三条路径。Framework ILAsm 对 .res 返回 0，但将原件 IFlashControl::_VtblGap1_10 的 MethodDef 从 0x1806 无体 runtime 声明改成 abstract virtual。Core ILAsm 9.0.2 对同一 .res 直接返回 1 和 0x80070714。用 Framework cvtres.exe /MACHINE:IX86 /OUT:source.obj source.res 再传 Core ILAsm 9.0.2 /resource=source.obj，返回 0，MethodDef 原标志、900 个 CIL 实现及原 VERSIONINFO 资源读回均保留。

建议共享工具先识别 IL-only PE 与二进制 .res，并在检测到此格式闭环的支持版本时自动产生 COFF 中间资源。用资源内容和方法声明对照决定结果，编译退出码只表示工具成功。流水线同时保留命令、工具 SHA-256、原始诊断、资源多级身份及版本。回归应包含具有 COM vtable gap 和 Win32 资源的正样本，直送 .res 和旧编译器改写声明这两条负路径。

实测保留于本包 evidence/negative-probes.json、evidence/pe-clr-a.json、evidence/build-a.json。新版 ILAsm 对 ILDasm 导出的 .res 直输问题见微软维护的上游问题。 [dotnet/runtime #109225](https://github.com/dotnet/runtime/issues/109225)

同一回编入口还应直接核对 CLR 方法头的 InitLocals 和 LocalVarSigTok 有无。V1 在 41 个 fat 方法头中丢失 InitLocals，原和候选的 ILDasm 可见源码相同且均无局部变量槽。V2 对照原件 raw 方法头补充 `.locals init ()`。两份新组装文件均恢复 41 处标志，各方法 LocalVarSigTok 继续为零。可将无签名局部变量表时的空 `.locals init ()` 和缺失该声明组成配对回归，确保比较器以 raw 头差异判定。 [原件逐方法及 V1/V2 实测](header-delta.json)
