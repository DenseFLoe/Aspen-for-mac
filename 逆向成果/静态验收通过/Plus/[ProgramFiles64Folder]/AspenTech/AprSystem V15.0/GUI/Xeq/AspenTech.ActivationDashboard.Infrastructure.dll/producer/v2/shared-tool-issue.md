# Issue 草案：托管 IL 导出默认注释的程序集属性需要读回二进制验证

受影响入口为共享的 ILDasm 到 ILAsm 往返流程（il_roundtrip.py）、符号投影比较（il_symbolic.py）及逐件托管摘要。ILDasm 9.0.23 将程序集级 DebuggableAttribute 作为注释放入 IL，并提示汇编器自动添加。在 Framework ILAsm 4.8.4161.0 无 /DEBUG 的出件中，该属性没有自动生成。剔除全部注释的比较隐藏了这一实质差异。

同一输入和工具做三次直接元数据读回。原件为 542 条自定义属性，保留注释的 v1 为 541 条且缺该属性。把原件声明改为实际 IL 后两次独立生成的 v2 均为 542 条，归属为同一 AssemblyDefinition，构造器返回 void，参数为 mscorlib DebuggableAttribute/DebuggingModes，原始 value blob 0100020000000000 相同。v2 比较器对 v1 返回退出码 1，对两份 v2 返回 0。v1 和 v2 都有 1,058 个方法、17 个程序集引用及三份相同资源。证据见 ZIP 内 evidence/compare-first.json、evidence/metadata-first.json 及 evidence/known-negative-v1.json。完整二进制和产品源码无需用于公开报告，合成程序集添加同签名同类型属性即可复测。

预期让往返入口列出工具注释掉的有语义声明并直接读回 CustomAttribute 的归属、构造器标识和 blob；对缺少、附着错误或值变化分别给出可定位差异。属性同归属且参数值相同的纯行序变化仍保留原始差异并报告排序这一诊断。归属或角色改变时照常报差。当前逐件结果也报告原件一条未被方法体 locals 或 calli 引用的 StandAloneSig 布局差异。可以据此区分元数据行数变化与程序实际引用缺失。
