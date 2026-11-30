# CLR 导入节尾切片应核对 PE 文件边界

受影响入口为共享托管回放工具 `replay-v2/make_recipe.py` 的 `generate()` 与 `_tail_raw_bytes()`，配套 `tests/test_tail_raw_bound.py`。本轮复验了快照 `20261128T204215Z` 和 `20261128T220851Z`。

实装 OperatingSteps.dll 的 `.text` 中 `VirtualSize == SizeOfRawData == 0x1BE00`。导入尾区间为文件偏移 `[0x1BFA8, 0x1C000)`，长 88 字节，以 `mscoree.dll!_CorDllMain` 的入口跳板结束。旧快照将排他 RVA `0x1DE00` 原样当作文件偏移，报 `The CLR import tail is not contiguous in the original`。候选快照通过相同真件夹具，477 个有体方法匹配，回放 SHA-256 等于实装原件 `a4faa0f9c74098bd9ea151bea527cdc20972ee4ba196522e4510d66f8619e8d3`。候选的 `make_recipe.py` SHA-256 为 `737c5ac82b98696e5b28f15e2d759c2d1b913e6a0916cce55248140201b41bd5`。

候选的辅助函数仍以 `PointerToRawData + VirtualSize` 作为文件读取上限。我用三组纯内存区间复验。在文件区段宽度 32、虚拟宽度 48 的样本中，读取止于 `0x230`，其中 16 字节属于区段外的标记数据。两组对照的虚拟宽度均为 32，文件宽度分别为 32 和 48，两组都在 `0x220` 停止。现有的整件回放布局门控会拒绝虚拟宽度超过文件宽度的布局，这里只证实辅助函数的行为和测试覆盖缺口。

在候选快照根目录可复现辅助函数行为。

```python
from types import SimpleNamespace
import v2_env
import make_recipe

class SectionMapping:
    def get_offset_from_rva(self, rva):
        return 0x200 + rva - 0x2000

for raw_size, virtual_size in ((32, 32), (48, 32), (32, 48)):
    section = SimpleNamespace(
        VirtualAddress=0x2000, PointerToRawData=0x200,
        SizeOfRawData=raw_size, Misc_VirtualSize=virtual_size,
    )
    image = bytes(0x200) + b"A" * raw_size + b"N" * 48
    start, end, data = make_recipe._tail_raw_bytes(image, section, 0x2018, SectionMapping())
    print(hex(start), hex(end), data.count(b"N"))
```

三行实际依次为 `0x218 0x220 0`、`0x218 0x220 0`、`0x218 0x230 16`。预期根据节内虚拟区间和文件后备区间一起验证下界与排他上界。对齐余量继续单独处理。文件后备不足时应报告节和偏移并保留待核。请在 #32 真件回归之外，加入虚拟尺寸大于文件尺寸、原始尺寸大于虚拟尺寸、以及只改变后继区间标记字节的配对测试。验收器变更按项目规则独立评审。
