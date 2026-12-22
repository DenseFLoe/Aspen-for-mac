# Dynamics390_1.dll.20261218-formal.zip 分卷说明

原件 SHA-256 为 `1743dcb739e3af442acc0823b0dcebcc1f366fda723c2b9117cb81185a6d4278`。完整 ZIP 共 47,041,678 字节，SHA-256 为 `ac66941a8518c428b000e97fda4637ac3ef1b52a4e2a4acc1bc86d726cc79767`。

将同目录下全部 15 个分卷按编号顺序进行二进制拼接。可在该目录运行以下 Python 3 脚本，核对完整 ZIP 后再解压。若目标文件已经存在，脚本会停止。

```python
from pathlib import Path
import hashlib

name = 'Dynamics390_1.dll.20261218-formal.zip'
parts = [Path(f"{name}.part{n:02d}") for n in range(1, 16)]
digest = hashlib.sha256()
for part in parts:
    digest.update(part.read_bytes())
if digest.hexdigest() != "ac66941a8518c428b000e97fda4637ac3ef1b52a4e2a4acc1bc86d726cc79767":
    raise ValueError("分卷校验失败")
with open(name, "xb") as output:
    for part in parts:
        output.write(part.read_bytes())
```

| 分卷 | 字节数 | SHA-256 |
| --- | ---: | --- |
| Dynamics390_1.dll.20261218-formal.zip.part01 | 3145728 | 67a64daf87f9188fc4d35078b82e9570979bf74079dab054dba6e576f2dbe180 |
| Dynamics390_1.dll.20261218-formal.zip.part02 | 3145728 | 65b1f70eeeb841468bf91d0f69ca79eafd2349e5014f3aae531a1667e6ca5768 |
| Dynamics390_1.dll.20261218-formal.zip.part03 | 3145728 | 5a26928771a344699d67961ade19045f4f666b607c91aa45fca389e66d01f27e |
| Dynamics390_1.dll.20261218-formal.zip.part04 | 3145728 | 5cbbebdc584c4248ffc02d4b9cd4ac3344d5a688288f48e923a56e5a85aecd75 |
| Dynamics390_1.dll.20261218-formal.zip.part05 | 3145728 | f5f00121dc8e22a9aed3593e7e5dd36e4271f5e3c71096272b4aea94c5e84476 |
| Dynamics390_1.dll.20261218-formal.zip.part06 | 3145728 | fb130ae501fa047ae46bc9b44fce9a1af42c51ea90dc1efa84c98e7f59f11a74 |
| Dynamics390_1.dll.20261218-formal.zip.part07 | 3145728 | a16e86b8c674128277197070dbc51d38a6607360005ddeb8b2a985ddb32c3d9e |
| Dynamics390_1.dll.20261218-formal.zip.part08 | 3145728 | 1b2f3c742ca4810e118e3011d3ddfd2f536ff8925782cb777983a7d1fb5b5da2 |
| Dynamics390_1.dll.20261218-formal.zip.part09 | 3145728 | 5de50e13d8d883de65b093508c2ea5a22f62b133f43f11bc8c892358660647c2 |
| Dynamics390_1.dll.20261218-formal.zip.part10 | 3145728 | be1cb19e8a83c375e1cfe291dad6e52b5c8fdcda9bc98a9ba2bb3181a83ecd9d |
| Dynamics390_1.dll.20261218-formal.zip.part11 | 3145728 | 81c9d4b76190707a2c16fac9f3f34fa42a11f3c72daa4742675e149abdbdd760 |
| Dynamics390_1.dll.20261218-formal.zip.part12 | 3145728 | 6448e1414eb35535917947d2256e88e5e736fad8e7e34cfaac5dd017803fabd4 |
| Dynamics390_1.dll.20261218-formal.zip.part13 | 3145728 | a0eb9f87fed1fe1b42fad569021ec7465f42eaf0a8711e8210e7641389deaaa5 |
| Dynamics390_1.dll.20261218-formal.zip.part14 | 3145728 | 46eaa6c26566e67ded206b4573fd56a5b7cdc1d14d6d97ee68db51a04c378e48 |
| Dynamics390_1.dll.20261218-formal.zip.part15 | 3001486 | 7ec6b50731697ad71dd8820ea40b7dcf709d4f831af6c2c29ea5f9f0aaa5e89b |
