# AspenTech.AspenPlus.SpreadsheetCalculator.dll.source.zip

将两卷下载到同一目录，再在该目录运行命令。命令按原顺序合并两卷，核对原包 SHA-256 后才写入 ZIP。

- [第 1 卷](AspenTech.AspenPlus.SpreadsheetCalculator.dll.source.zip.part01)，24,000,000 字节，SHA-256 e638280b0d8e410ea603f87676fee391d5305e7468f6da83d837d9d760f0b99f
- [第 2 卷](AspenTech.AspenPlus.SpreadsheetCalculator.dll.source.zip.part02)，23,328,807 字节，SHA-256 4371d922acec019c70ecc18efda6482c1f5bc30b6729b03304e6f3676eae4614

原包大小 47,328,807 字节。原包 SHA-256 1fd074ebbaf147283bf2ecc20498e4c47056a080a41a171c3f1ec20122f5da4c。

```powershell
py -3 -c "from pathlib import Path; import hashlib,sys; p=Path('AspenTech.AspenPlus.SpreadsheetCalculator.dll.source.zip'); data=b''.join(Path(p.name+f'.part{i:02}').read_bytes() for i in (1,2)); hashlib.sha256(data).hexdigest()=='1fd074ebbaf147283bf2ecc20498e4c47056a080a41a171c3f1ec20122f5da4c' or sys.exit('SHA-256 mismatch'); p.open('xb').write(data)"
```
