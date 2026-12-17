# Dynamics410_1.dll.source.zip

原件 SHA-256 `bbd85bc5485e388564598d21835abed936d2e0f25b2c85184fd5d8fbd66f2b34`。原源码 ZIP 共 26,965,092 字节，SHA-256 `52b36fedf4e0ca66233e7d5b1808134f53abbc514f780b9243234ca6da8515d7`。

下载所有分卷到同一目录。依次合并并核对完整 ZIP 指纹。

- [第 1 卷](Dynamics410_1.dll.source.zip.part01)，3,000,000 字节，SHA-256 bfbbc74208e8db3180b1e18c17f06e5ec29d4eb0c03397a21073bae706ce3ca4
- [第 2 卷](Dynamics410_1.dll.source.zip.part02)，3,000,000 字节，SHA-256 96dbb0b67ab16819a2e087d0f4a49fbd43f9075f654a234d5c1721818edea252
- [第 3 卷](Dynamics410_1.dll.source.zip.part03)，3,000,000 字节，SHA-256 c700a158fd6f639e5e16da74d15ddc06e77443a24377218fec564ae98a0f0c49
- [第 4 卷](Dynamics410_1.dll.source.zip.part04)，3,000,000 字节，SHA-256 e8d1b4900255bb376c1796e76961ba52655371f9da16b4cf2f3f8f5ed6de713b
- [第 5 卷](Dynamics410_1.dll.source.zip.part05)，3,000,000 字节，SHA-256 092250e1a61f93e8ff1143f49d96cc4b9fc727ff18404ec255012016c8cede5e
- [第 6 卷](Dynamics410_1.dll.source.zip.part06)，3,000,000 字节，SHA-256 f57349f83ea814b2cb32a1f7eb823fa08aefbb4bc96b403ba228ce7534a89ab5
- [第 7 卷](Dynamics410_1.dll.source.zip.part07)，3,000,000 字节，SHA-256 5b23aef4594a91e41323593cab765690d85ac989a3b88d077bf5e08dd3ad54cc
- [第 8 卷](Dynamics410_1.dll.source.zip.part08)，3,000,000 字节，SHA-256 1450298c8f030d8e48f25a6eec27cb9182a7da262790199db6d51ce322870039
- [第 9 卷](Dynamics410_1.dll.source.zip.part09)，2,965,092 字节，SHA-256 b028918396ccd290b043cef280509ba92bb1ffc6edc6d25f375f20d5388209cd

```powershell
py -3 -c "from pathlib import Path; import hashlib,sys; p=Path('Dynamics410_1.dll.source.zip'); data=b''.join(Path(p.name+f'.part{i:02}').read_bytes() for i in range(1,10)); hashlib.sha256(data).hexdigest()=='52b36fedf4e0ca66233e7d5b1808134f53abbc514f780b9243234ca6da8515d7' or sys.exit('SHA-256 mismatch'); p.open('xb').write(data)"
```
