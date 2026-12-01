# pfsctrl.ocx

Aspen Plus V15.0 的流程图 ActiveX 控件，文件版本 41.0 Build 614。本机原件为 `C:\Program Files\AspenTech\Aspen Plus V15.0\GUI\Xeq\pfsctrl.ocx`，大小 1,151,528 字节，SHA-256 为 `bcc65eb75cb0d5389e51c4451bf6b6ced5c14e224355397924bed4a514474367`。主干基线 `5cec12f1c38f30e8a934ab15e74852ef84ec588e` 的待验目录为 `逆向成果/待静态验收/Plus/[ProgramFiles64Folder]/AspenTech/Aspen Plus V15.0/GUI/Xeq/pfsctrl.ocx`。

## 静态验收通过

源码包含完整可编辑 AMD64 GNU 汇编、PE 文件布局、非执行节和构建脚本。正式包从空目录解包后重新汇编、链接和封装，生成 1,151,528 字节，完整 SHA-256 与安装原件相同。源文件覆盖 754,536 字节的执行节，已在 Ghidra 两侧核对代码、函数范围、数据及引用。COM 调度表、事件表、类型库和注册路径有单独的逐项证据。

| 交付 | 字节 | SHA-256 |
| --- | ---: | --- |
| pfsctrl.ocx.20261201-static.zip | 1,276,177 | `d4af4232f2052f898041d3bebbecb232a7ea30f919edf63da0d394503f78848e` |
| 源码包内 pfsctrl.ocx.s | 6,048,364 | `cd64af3a9ec24850329dfd8979edcd71f275c3e7925f66d89eeca8d68efc091c` |
| pfsctrl.ocx.核验证据.zip | 239,817 | `1140aa1bf14c2a3b86db6128f965ee2b83ec645a1e97ec06c1e0fa41d5080cab` |

独立代码复核指出，25 段 NOP/INT3 指令序列存在可顺序进入的前驱。15 个尾跳跳板的指令形态、边界和跳转目标已有静态证据，具体异常展开归属和运行时可达性仍待 Windows 对照。实际注册、容器加载、控件操作和事件触发也留在 Windows 阶段。
