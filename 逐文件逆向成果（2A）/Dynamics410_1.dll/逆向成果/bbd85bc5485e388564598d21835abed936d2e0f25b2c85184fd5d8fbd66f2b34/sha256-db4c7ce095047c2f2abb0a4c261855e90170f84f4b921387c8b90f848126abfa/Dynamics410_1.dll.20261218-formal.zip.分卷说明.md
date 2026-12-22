# Dynamics410_1.dll.20261218-formal.zip 分卷说明

原件 SHA-256 为 `bbd85bc5485e388564598d21835abed936d2e0f25b2c85184fd5d8fbd66f2b34`。完整 ZIP 共 28,638,245 字节，SHA-256 为 `db4c7ce095047c2f2abb0a4c261855e90170f84f4b921387c8b90f848126abfa`。

将同目录下全部 10 个分卷按编号顺序进行二进制拼接。可在该目录运行以下 Python 3 脚本，核对完整 ZIP 后再解压。若目标文件已经存在，脚本会停止。

```python
from pathlib import Path
import hashlib

name = 'Dynamics410_1.dll.20261218-formal.zip'
parts = [Path(f"{name}.part{n:02d}") for n in range(1, 11)]
digest = hashlib.sha256()
for part in parts:
    digest.update(part.read_bytes())
if digest.hexdigest() != "db4c7ce095047c2f2abb0a4c261855e90170f84f4b921387c8b90f848126abfa":
    raise ValueError("分卷校验失败")
with open(name, "xb") as output:
    for part in parts:
        output.write(part.read_bytes())
```

| 分卷 | 字节数 | SHA-256 |
| --- | ---: | --- |
| Dynamics410_1.dll.20261218-formal.zip.part01 | 3145728 | 159eb38e06c77e636e7c624deb1c8d48738a9e4916ade728c3b4a924b019e467 |
| Dynamics410_1.dll.20261218-formal.zip.part02 | 3145728 | 04380d2fcec70c7ac74d3065a59aaecf6d0774930a344a8c35b081dcee5eaea2 |
| Dynamics410_1.dll.20261218-formal.zip.part03 | 3145728 | f9f6949292b6b8d9b57f6452cfe2e5be3e89cf84a41908b793b6da1cbd8049c4 |
| Dynamics410_1.dll.20261218-formal.zip.part04 | 3145728 | 351b9cb405e8d0e03c2116faba16b4d46dcdd5006ae9ee296f075fb6149560ea |
| Dynamics410_1.dll.20261218-formal.zip.part05 | 3145728 | d40267699a3526aca10ed549fb3ea8f034f046e74a841bf8f88e8ac14a673412 |
| Dynamics410_1.dll.20261218-formal.zip.part06 | 3145728 | d8fc0fa50b57b222c59e0d8d99cddc746072dd6639a38f4cddb47b6390607749 |
| Dynamics410_1.dll.20261218-formal.zip.part07 | 3145728 | d14b9c4dd2633c07d7bc7978c90db583d84867958840591fb33fb4249ebf672d |
| Dynamics410_1.dll.20261218-formal.zip.part08 | 3145728 | 52a825b6a1f02784f451257d06592c4f38ef7c0d9dd1c83e425601fde6d926e4 |
| Dynamics410_1.dll.20261218-formal.zip.part09 | 3145728 | 14ebfb0f749c5a60c2fe23fd0919f991c14a934b428f75f2584abcb4e7c03d37 |
| Dynamics410_1.dll.20261218-formal.zip.part10 | 326693 | 6946cc991b9df9c8ac1ca8949464b1298afda808fcf7f3d9d6f5786e19783a67 |
