# Dynamics370_1.dll.source.zip

原件 SHA-256 `6dd2428dd4462db54d03aaf5a98c108bd9dc29f99c038118b008c63f7e877847`。原源码 ZIP 共 27,093,540 字节，SHA-256 `a398e5514feb17c73f26bcb268d229369f5db3fef11c57841a541560c393cabd`。

下载所有分卷到同一目录。依次合并并核对完整 ZIP 指纹。

- [第 1 卷](Dynamics370_1.dll.source.zip.part01)，3,000,000 字节，SHA-256 8b42ca14c96a6e2061d9c01907af5c2221833bb191a1b9da7c9ac2e385b9d7d2
- [第 2 卷](Dynamics370_1.dll.source.zip.part02)，3,000,000 字节，SHA-256 f4a16bc1f866a0f2fc1d54f390bd6d1e490d8d04bcf19fb446f8898a74ab5e9f
- [第 3 卷](Dynamics370_1.dll.source.zip.part03)，3,000,000 字节，SHA-256 a4bbabe414fc30063c7cde5d4018220a2741660ca93baade86e2c0b0b643d0ce
- [第 4 卷](Dynamics370_1.dll.source.zip.part04)，3,000,000 字节，SHA-256 e2cff04f71f2af3f339082d4296dbb060c5b60b40bde04a5ee9fdab550305f89
- [第 5 卷](Dynamics370_1.dll.source.zip.part05)，3,000,000 字节，SHA-256 2a842bf346ad8fe27d6961b508a9949798898461975d3328d4ef9160b74f7cd6
- [第 6 卷](Dynamics370_1.dll.source.zip.part06)，3,000,000 字节，SHA-256 1c0f426694a10bc3c44ddfea588c66a7c5de1513bf1e6cb9dc2a1bd97b3644f0
- [第 7 卷](Dynamics370_1.dll.source.zip.part07)，3,000,000 字节，SHA-256 b7f00f73bf108fd9976e831f3097285bcc86bed81b2ac6037cc132f2f2086b24
- [第 8 卷](Dynamics370_1.dll.source.zip.part08)，3,000,000 字节，SHA-256 570d5ae33194d43ec71f837346d892880a33ee771de09fbf228916277fdff6de
- [第 9 卷](Dynamics370_1.dll.source.zip.part09)，3,000,000 字节，SHA-256 7be32fa3b714e0bffd8af224160b59f87ac45e95d86266a98ce6e352d0c5ee27
- [第 10 卷](Dynamics370_1.dll.source.zip.part10)，93,540 字节，SHA-256 bde39321bdb4180c4e39cc03b3b8631295da73c634f9e47e9a8ba4bfe1492949

```powershell
py -3 -c "from pathlib import Path; import hashlib,sys; p=Path('Dynamics370_1.dll.source.zip'); data=b''.join(Path(p.name+f'.part{i:02}').read_bytes() for i in range(1,11)); hashlib.sha256(data).hexdigest()=='a398e5514feb17c73f26bcb268d229369f5db3fef11c57841a541560c393cabd' or sys.exit('SHA-256 mismatch'); p.open('xb').write(data)"
```
