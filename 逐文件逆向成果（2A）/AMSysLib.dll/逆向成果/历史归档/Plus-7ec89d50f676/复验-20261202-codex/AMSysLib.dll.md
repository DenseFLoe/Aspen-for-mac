# AMSysLib.dll 静态验收未通过

原件为 Plus V15 的 `AMSysLib.dll`，主干原路径记录在本原件归档目录。本机安装原件 SHA-256 为 `2f3fcb4e20d92c4513a01df7a60c9e2fdb5271c34253c6e1929b41293b2e841e`。

原件有 52 个分支选择字节和 6 个跳转目标，W2 汇编各只交付 4 个和 1 个。现有分支指向遗漏的 CRT 导入跳板，另有四段实际指令未列出。本轮共核实 56 字节代码缺失。已核对交付缺版本与清单资源载荷。

补齐分支选择表、全部跳转目标、CRT 导入跳板与遗漏代码段，并提交版本和清单资源。复验原件的全部装载入口、控制流、资源和代码字节。

逐件证据见 [AMSysLib.dll.evidence.json](AMSysLib.dll.evidence.json)、[AMSysLib.dll.w2-c-evidence.json](AMSysLib.dll.w2-c-evidence.json)。
