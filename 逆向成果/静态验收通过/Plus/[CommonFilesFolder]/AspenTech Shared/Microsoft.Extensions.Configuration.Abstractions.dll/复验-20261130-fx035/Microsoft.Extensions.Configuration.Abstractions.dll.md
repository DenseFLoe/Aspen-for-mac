# Microsoft.Extensions.Configuration.Abstractions.dll

**独立静态复核通过，交总控裁定和归档。** GitHub 固定主干记录为待静态验收。

| 身份 | 取值 |
| --- | --- |
| 产品与实装版本 | Plus，8.0.23.53103 |
| 原相对路径 | [CommonFilesFolder]/AspenTech Shared/Microsoft.Extensions.Configuration.Abstractions.dll |
| 安装原件 | 31,392 B，SHA-256 47bcc0dd74ab89d355309b86aa9bc4da05b250a7d3ae558e424bbb85588d2e95 |
| 主干基线 | 60b71ba5490a83395bb03713525c9d1add454d98 |
| 固定共享工具 | stable-main-759b5ecf-r1，清单 SHA-256 0cb94dbadbcb385f99dbed8433e3d0695ed8f588e650e711e631bbc4389996b1 |
| 冻结候选 v4 | 195,663 B，34 个成员，SHA-256 3fa3b61dbce330d638974cd5fcaaf9b7dd5109f38777522268e45adcb85c324c |
| 独立复编产物 | 20,992 B，SHA-256 8b0f20c03cc323a8a9208a3b44688f19a80efea27517bad5083a5ff13f4949b3 |
| 独立复核回执 | SHA-256 a35e571083474a38014a25c97a52cb31d6dff54c2ee5e697331a1f54f4dc01c6 |

[冻结源码包](produce/Microsoft.Extensions.Configuration.Abstractions.dll.direct-source.v4.zip) · [任务回执](RESULT.json) · [制作证据](produce/PRODUCTION.json) · [独立复核](review/REVIEW.md) · [独立复核指纹](review/evidence-sha256.json) · [本轮输入与主干证据](task-check/TASK-INPUTS.json)

## 构建与覆盖

从空目录解包，使用包内的可编辑 IL、两个托管资源和一个 Win32 .res。CvtRes 先生成 I386 COFF 资源，ILAsm 再构建托管 PE。构建入口依据源码声明，从新编元数据去掉 6 个占位 Param 行并更新相关索引，将 Param 总数恢复至 97。源码声明还恢复了原件的 DebuggableAttribute 和 PE 装载字段。原件仅作为对照输入。命令与工具指纹见 [独立复编回执](review/b/build-receipt.json) 和包内 evidence/reproduce.md。

- 核对全部 107 条方法声明、86 个 CIL 方法体、898 条指令、4 个异常区和 285 个令牌操作数。按解析后的身份核对分支、局部变量、异常处理和外部绑定。ILDASM 对 86 个有体方法的完整指令文本交叉验证一致。
- 核对 23 种非空元数据表。38 个 TypeDef、41 个字段、29 个属性、5 个 AssemblyRef、60 个 TypeRef 和 85 个 MemberRef 等均有记录。接口、字段和方法的声明顺序一致。界面控件或事件绑定计数为零。
- 核对两项托管资源的标识、标志与完整有效载荷，以及 Win32 RT_VERSION/1/0 的语言、代码页和 1,568 B 载荷。PE 机器类型、子系统版本、COFF 及 DLL 特征、节权限、CLR 引导导入与重定位语义一致。
- 独立复核在两份源副本中分别改一条 CIL 指令和一项参数声明。比较分别定位到该指令，以及相应成员多一条 Param 行的差异。 [独立交叉证据](review/cross-check.json)

## 已解释的差异与后续

固定验收器退出 2。它按原始令牌字节报告 79 个方法差异，其中 6 个涉及局部签名，1 个涉及异常区域。逐指令及签名解析、全量 ILDASM 对照支持这些方法的符号绑定与实现等同。工具还报告 CLR 签名标志、元数据摘要与整段资源目录差异。托管资源的 856 B 与 846 B 目录经各自有效偏移读回，实际载荷一致。 [固定验收器原始报告](review/fixed.json) · [ECMA-335 第 II.22.24 节](https://www.ecma-international.org/wp-content/uploads/ECMA-335_6th_edition_june_2012.pdf)

1 个程序集、8 个类型及 2 个方法的不同构造器自定义属性枚举顺序由 ILAsm 改变。164 条属性的归属、构造器和载荷一致，同一构造器的重复属性相对顺序一致。保序探针记录了原件、原始编译结果及最终产物的读回值，本轮复核范围以属性绑定和载荷为准。 [顺序对照](task-check/order-check/ORDER-CHECK.json) · [C# 属性规范第 23.3 节](https://learn.microsoft.com/en-us/dotnet/csharp/language-reference/language-specification/attributes#233-attribute-specification)

产物保留程序集公钥，强名槽为空，原件 Authenticode 证书与调试目录另记。Windows 对照阶段验证实际宿主加载、强名及签名策略和行为。总控负责主干登记、归档与发布。

共享工具在本件重复观察到 ILAsm 直接消费 .res 返回 0x80070714，CvtRes 转换输入后成功，构建日志已随冻结包保存。 [Issue #534](https://github.com/DenseFLoe/Aspen-for-mac/issues/534)
