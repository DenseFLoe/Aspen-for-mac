# APlusHtmlHelp.exe.source.zip

原件 SHA-256 `ed8de8c0525aaad054ad5477da6b3aac27e7086d3813f0ba1bc031e38da4cd12`。原源码 ZIP 共 53,571,806 字节，SHA-256 `b587cb50b5918d077708d2f8450016eff187b3d9eeab7f99767152cb2f902113`。

下载所有分卷到同一目录。依次合并并核对完整 ZIP 指纹。

- [第 1 卷](APlusHtmlHelp.exe.source.zip.part01)，3,000,000 字节，SHA-256 04f57aa7cfd822b2212f52d0255bc184cc88a4e1ec3fbb61ded03b058e6c2584
- [第 2 卷](APlusHtmlHelp.exe.source.zip.part02)，3,000,000 字节，SHA-256 bba56ed37145fcb4f38ede4c3e2f8767a404019acd64a1b5b9bb9c33a38b5de0
- [第 3 卷](APlusHtmlHelp.exe.source.zip.part03)，3,000,000 字节，SHA-256 e6a538e4ef48e42b8de4f75c99deb4b25e05047d9408a1ab669e7472fe543633
- [第 4 卷](APlusHtmlHelp.exe.source.zip.part04)，3,000,000 字节，SHA-256 a0205779b9fcfdbbc1ca4a24fdada7cb0befec842da2516219d88fa867b86319
- [第 5 卷](APlusHtmlHelp.exe.source.zip.part05)，3,000,000 字节，SHA-256 843b11a431b678a2d1f89759cde015a8a5727b24969fa4a11a232f35e5d7c36b
- [第 6 卷](APlusHtmlHelp.exe.source.zip.part06)，3,000,000 字节，SHA-256 8fe5410992d1b71e36c7e0a82e844fb64e30891ec3241a6de7b7d10f07a2b959
- [第 7 卷](APlusHtmlHelp.exe.source.zip.part07)，3,000,000 字节，SHA-256 66ad3aeaa28a0ed0b973135d0ed302e8091194dfc52ecc96d0c1ea7b1c6b8915
- [第 8 卷](APlusHtmlHelp.exe.source.zip.part08)，3,000,000 字节，SHA-256 57d9c0bf4bf85b4cb7112281912558c75cb0f21db092b28e4d465c41dfc4eae5
- [第 9 卷](APlusHtmlHelp.exe.source.zip.part09)，3,000,000 字节，SHA-256 5673b092fc141fc7a0e447ceddcdddc92c53e8cce675cbab2bab5e8da4c80c63
- [第 10 卷](APlusHtmlHelp.exe.source.zip.part10)，3,000,000 字节，SHA-256 aa62212fe262c1d21ce3120ad39be9cd80d7474677d849b34e83bb04bcccba2b
- [第 11 卷](APlusHtmlHelp.exe.source.zip.part11)，3,000,000 字节，SHA-256 ff29eefad80470e48ddb4711d95fe3f64f93b9098b196f2b1618f5d4d3685462
- [第 12 卷](APlusHtmlHelp.exe.source.zip.part12)，3,000,000 字节，SHA-256 5bab4468d68faffd8f50c85f02771307c23be58e046a244d7752db7ddc23aaed
- [第 13 卷](APlusHtmlHelp.exe.source.zip.part13)，3,000,000 字节，SHA-256 eac996b10da368ea40df2a449a560e4cf412e9ea99df4108799af3523d8b6371
- [第 14 卷](APlusHtmlHelp.exe.source.zip.part14)，3,000,000 字节，SHA-256 2dbf55388d3ae5efa7f48f1fa3c23be3926393eecb6dee6bf32a61643332a39b
- [第 15 卷](APlusHtmlHelp.exe.source.zip.part15)，3,000,000 字节，SHA-256 7f9f1f309d0af21afbf118db2872e51e96063043c97422d6856203d9b2b1d2e4
- [第 16 卷](APlusHtmlHelp.exe.source.zip.part16)，3,000,000 字节，SHA-256 d713e9e646bc0bedd348d22bb5adeaa3e77d8992f4dfb01bec6eeff7b53cf2be
- [第 17 卷](APlusHtmlHelp.exe.source.zip.part17)，3,000,000 字节，SHA-256 b05a5d890474935b5d5d40e3c339e0f5d7a8cd9a514e497fcbd126a343a2e216
- [第 18 卷](APlusHtmlHelp.exe.source.zip.part18)，2,571,806 字节，SHA-256 db653fb665b6e407aa4d1aecdb62dc6a6157fdfead7aa250af84abebe8bc9e07

```powershell
py -3 -c "from pathlib import Path; import hashlib,sys; p=Path('APlusHtmlHelp.exe.source.zip'); data=b''.join(Path(p.name+f'.part{i:02}').read_bytes() for i in range(1,19)); hashlib.sha256(data).hexdigest()=='b587cb50b5918d077708d2f8450016eff187b3d9eeab7f99767152cb2f902113' or sys.exit('SHA-256 mismatch'); p.open('xb').write(data)"
```
