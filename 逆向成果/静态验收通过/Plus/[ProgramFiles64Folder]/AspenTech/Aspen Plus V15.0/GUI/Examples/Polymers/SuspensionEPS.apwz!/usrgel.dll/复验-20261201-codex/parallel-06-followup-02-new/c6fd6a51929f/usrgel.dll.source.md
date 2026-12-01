# usrgel.dll 静态验收

**通过。** 从本次源码包在空目录组装的 DLL 共 11,776 字节，逐字节等于实装宿主中的原件。

| 项目 | 逐件记录 |
| --- | --- |
| 产品与版本 | Aspen Plus V15，实装 Windows 注册版本 41.0.0。DLL 自身无版本资源。 |
| 安装来源 | C:\Program Files\AspenTech\Aspen Plus V15.0\GUI\Examples\Polymers\SuspensionEPS.apwz!/usrgel.dll |
| 父件 SHA-256 | 6b5db4c4f6bac1924fd989138b0bf2c5bac3f2e228d68a9d4fe7079390abf661 |
| 成员 SHA-256 | c6fd6a51929f96e8cf2e6b0824bd1389207775998f1ee18139262fb72507d89a |
| 主干基线 | 44b49958cf6072805f8fa58731b2c0ada97d40f1，主干逐件表与本机逐件表均独立登记此成员，原状态为待静态验收。 |
| 可编辑源码 | usrgel.dll.source.zip，32,368 字节，SHA-256 为 81e326cd966d2337cb16f9be3862cccf8d151c65082e68df3f21391d9ccdd7db |
| 结构化证据 | usrgel.dll.static.json，SHA-256 为 8ad60fbcc26b24360492902f10a5c6aa94f6a56b7ffbf7ce4b06120876cf9220 |

历史交付的反汇编记录 61 个函数入口。其报告提及的伪 C 文件在本轮主干对象路径返回 404。本轮按原件恢复可冷组装的 x64 指令、数据与 PE 结构。原始 Git blob 的大小、SHA-256、ZIP CRC 及 raw DEFLATE 重压结果与实装父件吻合。原件、父件与直接 Fortran 头文件均完成搁置范围筛查。

汇编入口覆盖 4,824 字节虚拟代码及 296 字节文件对齐。原件与候选各自解析出 1,231 条指令。主干清单中的 1,152 个不同指令地址及 61 个入口全部可定位，另有 77 条 int3 和 2 条 nop 对齐指令。代码、入口、唯一导出、6 个导入提供方的 32 个导入、33 项异常展开、基址重定位、载入配置、POGO、五个 PE 节及 DOS 头均随整文件逐字节相符。

同容器的 usrgel.f 与可定位的实装 Fortran 源具有相同压缩字节。原 usrgel.obj 的 USRGEL 与 DLL 在 RVA 0x1000 至 0x1660 的 1,344 个非重定位字节、72 个 REL32 位置和目标、3 个异常目录重定位及 56 字节展开数据吻合。交付包含 Fortran 原文和七份直接 COMMON 声明。GNU Fortran 冷编对象与 Intel 原目标有布局差异，完整 DLL 复建采用包内 x64 汇编。Windows 阶段仍需核对 Aspen 宿主加载、有效输入和输出数值，数值容差留待对照前确定。

本次只登记 usrgel.dll 成员。复现命令、编译器版本和双边读回指纹见源码包说明与静态证据。
