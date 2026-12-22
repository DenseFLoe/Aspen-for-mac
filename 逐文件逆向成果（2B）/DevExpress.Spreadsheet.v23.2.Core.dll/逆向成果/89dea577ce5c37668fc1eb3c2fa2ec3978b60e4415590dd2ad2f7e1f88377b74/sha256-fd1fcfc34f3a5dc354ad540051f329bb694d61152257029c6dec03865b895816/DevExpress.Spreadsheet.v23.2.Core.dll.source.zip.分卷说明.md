# DevExpress.Spreadsheet.v23.2.Core.dll.source.zip 分卷说明

原件 SHA-256 为 `89dea577ce5c37668fc1eb3c2fa2ec3978b60e4415590dd2ad2f7e1f88377b74`。完整 ZIP 共 26,806,416 字节，SHA-256 为 `66c5a6b3512bc6fa7acb816f36a6bacce2e2b0b4a7c254dccff2f2ea7e46c092`。

将同目录下全部 9 个分卷按编号顺序进行二进制拼接。可在该目录运行以下 Python 3 脚本，核对完整 ZIP 后再解压。若目标文件已经存在，脚本会停止。

```python
from pathlib import Path
import hashlib

name = 'DevExpress.Spreadsheet.v23.2.Core.dll.source.zip'
parts = [Path(f"{name}.part{n:02d}") for n in range(1, 10)]
digest = hashlib.sha256()
for part in parts:
    digest.update(part.read_bytes())
if digest.hexdigest() != "66c5a6b3512bc6fa7acb816f36a6bacce2e2b0b4a7c254dccff2f2ea7e46c092":
    raise ValueError("分卷校验失败")
with open(name, "xb") as output:
    for part in parts:
        output.write(part.read_bytes())
```

| 分卷 | 字节数 | SHA-256 |
| --- | ---: | --- |
| DevExpress.Spreadsheet.v23.2.Core.dll.source.zip.part01 | 3145728 | 89445b244b54b664904fe7ec6bb9fb771ba036208d41cd9bf97796ddee611ec6 |
| DevExpress.Spreadsheet.v23.2.Core.dll.source.zip.part02 | 3145728 | a525df3354103d2915ec5c5dbd618a91c13816ca849cc7bad4e35786cfe173e9 |
| DevExpress.Spreadsheet.v23.2.Core.dll.source.zip.part03 | 3145728 | a644f8f13972d9cafb2433ad5c7a904e3d425f2316a27a7a3933da0d4c6d10e4 |
| DevExpress.Spreadsheet.v23.2.Core.dll.source.zip.part04 | 3145728 | 080c5fe2835f890111aa8facc1d5c581f65e0e8f1b18abab1d510b3ed18c9da0 |
| DevExpress.Spreadsheet.v23.2.Core.dll.source.zip.part05 | 3145728 | 9d52e50f74aed7c976f6296e886a8a64196e666bea5a329f43df34e0e05060ae |
| DevExpress.Spreadsheet.v23.2.Core.dll.source.zip.part06 | 3145728 | 7f2c97a6b5420933597f9f3260478de4cf7bdbf988830e0528c0b265bd9c4e9d |
| DevExpress.Spreadsheet.v23.2.Core.dll.source.zip.part07 | 3145728 | d127e198e5684219b0b8b43fc71c9dc205607b9291f117ad8c8adc3d5479477c |
| DevExpress.Spreadsheet.v23.2.Core.dll.source.zip.part08 | 3145728 | 3472e9be963e0d38dc0e247535637d59674125c804e5df843b4322d3438e5c3d |
| DevExpress.Spreadsheet.v23.2.Core.dll.source.zip.part09 | 1640592 | f953e1c097a1daab4d76e6917e77b4e759f9133b4b075d21ad4da499dd9e636e |
