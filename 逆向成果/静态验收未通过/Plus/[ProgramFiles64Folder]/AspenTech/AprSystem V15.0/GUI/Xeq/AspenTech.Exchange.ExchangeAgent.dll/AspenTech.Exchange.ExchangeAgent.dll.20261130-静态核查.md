# AspenTech.Exchange.ExchangeAgent.dll 静态核查

实装原件 SHA-256 为 `4031e6d551bc055dd7b3ea42639554a9278c13e2515168e52c56e5e430df25bb`。两个独立空目录均完成无缓存重建。对照覆盖 502 条 MethodDef。原件指向三个随装组件的 26 条 MemberRef 已在本机解析，回编件缺少这些记录，尚需按正常调用范围解释。

两个 GZip 资源内的 x86、x64 原生 PE 均保留原件字节。资源保真已确认，两个内层的可编辑实现及正常数据交换路径的覆盖仍缺证据。发布范围还须复核。

整件静态验收未通过。冻结证据包 SHA-256 为 `aa7c9bb0057db1e91b9f47b221b0d60abaa067bcb6f157953b6874dfb3a22ce8`。独立复核报告 SHA-256 为 `f69220af5e504e2d04629bbca92fd16d7a2e5e55ed65ec0c0fcd003dc3cc51fa`。保留历史对象记录。相关工具改进见 [Issue #514](https://github.com/DenseFLoe/Aspen-for-mac/issues/514)。
