# 静态回编校验 CodeView 之后的 FieldRVA 源数据

`make_recipe.generate` 与 `token_replay.reproduce` 处理 AMD64 IL-only PE 时，原件可在 28 字节调试目录和 284 字节 RSDS 记录之后保存 20 个 FieldRVA 初始化器。Aspen Plus 41.0.0.614 的 `AspenTech.AspenPlus.ExcelVarDefWizard64.dll` 在文件偏移 `0x17A70–0x17BE0` 保存这段 368 字节的数据与对齐字节。原件 SHA-256 为 `d132352c86a8561f4f660d62a901544c6d4735138caf42b7d5a16c9b7e937914`。

本轮用同一份未签名 ILAsm 输出试了两版。服务器上既有的 [#518](https://github.com/DenseFLoe/Aspen-for-mac/issues/518) 涉及映射零填充。本例的初始化器位于 PE 原始文件后备区。

| 工具或控制 | 实测 |
| --- | --- |
| 快照 `20261128T200613Z` | 原候选和一字节改动的候选均抛出 `Original debug table and its CodeView data are not a contiguous trailing build record`。 |
| 快照 `20261128T220851Z`，原候选 | 生成 312 字节 debug asset、368 字节 tail asset，记录 20 个字段行、195 个匹配方法，状态为 `ready`。内存回放与原件逐字节相同。 |
| 同一新快照，只改候选的一个初始化字节 | 原件和其他输入固定。候选文件偏移 `0x250`（RVA `0x2050`）从 `01` 改为 `00` 并重新生成配方。两份配方的 tail asset 指纹相同。控制仍为 `ready` 且回放为同一原件 SHA-256。 |

原候选 SHA-256 为 `0f05f272ad65cb0e4e275fc2311ade2fc6ade234ea7b4dc477a6df15e24df109`。变体 SHA-256 为 `855edba7ed20f824a1eee08e22bcbca91f378c2daed93c835fb05a05c69d388a`。尾部资料指纹为 `5d3e4954e3c166c5bb4b0b1c91fdd9b88e96dc172000e854b246c2bdfeb3200a`。

用修复 PE 加载参数后的 v4 无签名产物在 `20261128T220851Z` 上再次复现。正样本 SHA-256 为 `8481a17ba5db46cc138d51aa554ec443ea22a1933d8691a6e9ef7915194cd21f`，一字节变体为 `a3293fd79d706f7a5f7112cc919571d10f91a6b8bdb46c2f7c8515c0a9dc0212`。两者均返回 `ready` 且回放为同一原件。日志为 `prep/stock-replay-v4-20261128T220851Z.json`。

复现入口为本件 `prep/probe-stock-layout.py`。用以下命令分别代入上述两个快照。探针在内存翻转一字节，独立生成配方并记录回放结论、工具及候选指纹。

```powershell
python -B -X utf8 probe-stock-layout.py --tools <snapshot> --managed-base <router/managed> --replay-base <managed-byte-recovery> --deps <python-deps> --original <installed-dll> --candidate <unsigned-ilasm-output>
```

共享入口应当按字段身份、签名可确定的宽度及各自映射中的字节对照候选与原件，并分别记录布局对齐、调试记录和历史尾部回放。相同初始化器换到另一个有效 RVA 时，源码对照应通过。只改一个初始化字节应定位到对应字段并拒绝源码一致。宽度、映射或字段对应关系不完整时应保留待核。历史回放保留独立标记，供既有归档复现。

验证时加入等价搬移、单字节改变、未覆盖的对齐范围和一个无法定宽的合成样本。每个变体均重算候选及交付指纹。
