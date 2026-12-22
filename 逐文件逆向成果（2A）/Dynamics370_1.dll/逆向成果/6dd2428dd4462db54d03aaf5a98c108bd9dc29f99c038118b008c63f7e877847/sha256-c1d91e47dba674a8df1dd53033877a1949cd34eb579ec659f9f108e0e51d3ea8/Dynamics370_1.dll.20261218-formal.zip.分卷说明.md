# Dynamics370_1.dll.20261218-formal.zip 分卷说明

原件 SHA-256 为 `6dd2428dd4462db54d03aaf5a98c108bd9dc29f99c038118b008c63f7e877847`。完整 ZIP 共 32,225,985 字节，SHA-256 为 `c1d91e47dba674a8df1dd53033877a1949cd34eb579ec659f9f108e0e51d3ea8`。

将同目录下全部 11 个分卷按编号顺序进行二进制拼接。可在该目录运行以下 Python 3 脚本，核对完整 ZIP 后再解压。若目标文件已经存在，脚本会停止。

```python
from pathlib import Path
import hashlib

name = 'Dynamics370_1.dll.20261218-formal.zip'
parts = [Path(f"{name}.part{n:02d}") for n in range(1, 12)]
digest = hashlib.sha256()
for part in parts:
    digest.update(part.read_bytes())
if digest.hexdigest() != "c1d91e47dba674a8df1dd53033877a1949cd34eb579ec659f9f108e0e51d3ea8":
    raise ValueError("分卷校验失败")
with open(name, "xb") as output:
    for part in parts:
        output.write(part.read_bytes())
```

| 分卷 | 字节数 | SHA-256 |
| --- | ---: | --- |
| Dynamics370_1.dll.20261218-formal.zip.part01 | 3145728 | a1d844d00b4517a01dd45491f61c58799a6847151764016d8f4de518a7e1e1ad |
| Dynamics370_1.dll.20261218-formal.zip.part02 | 3145728 | fe892d86641ee08d812f439e1a039c5d4f0341b2265295d1323e1a080206c801 |
| Dynamics370_1.dll.20261218-formal.zip.part03 | 3145728 | a021e96950d05ae04ce19d465bd8f848cf28abd253c11af6b51c5739d7e4919e |
| Dynamics370_1.dll.20261218-formal.zip.part04 | 3145728 | c3b9ec14a3baea30bbf7910b030ec16e24b61500be1ae964bc4ccf8f3aff07ff |
| Dynamics370_1.dll.20261218-formal.zip.part05 | 3145728 | dc8ae88bc653e80e5f95083cdc346252b03486d4e098001584fa973eeae88cc3 |
| Dynamics370_1.dll.20261218-formal.zip.part06 | 3145728 | 765f73046608deb020e0725ffb8faa498815b3fb6c296462fe4861be8976c75f |
| Dynamics370_1.dll.20261218-formal.zip.part07 | 3145728 | 5db4e40ce1ce99176164e283671bebd829f74d505c3b74add210985fdef1ced7 |
| Dynamics370_1.dll.20261218-formal.zip.part08 | 3145728 | 63b0163be5dd374fbdedc1dc8ece6e4fbbe4e1509c521d5e284c20f6adedb528 |
| Dynamics370_1.dll.20261218-formal.zip.part09 | 3145728 | b4e02a9671a81ebd02717d7bda80a7b968e1c18553dc2e8a5669bc6f9621aefe |
| Dynamics370_1.dll.20261218-formal.zip.part10 | 3145728 | 92eb28cb6496ebaa8d8366b069694df94db2cbf43964f7ac4df462fe51affc0e |
| Dynamics370_1.dll.20261218-formal.zip.part11 | 768705 | 794ce70649981ec35ba96fda208c3f1f757187c3a14c29fd9aec1231d8cef7c2 |
