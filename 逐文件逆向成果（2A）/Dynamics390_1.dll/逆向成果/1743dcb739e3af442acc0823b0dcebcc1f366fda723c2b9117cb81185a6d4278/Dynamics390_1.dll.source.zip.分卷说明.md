# Dynamics390_1.dll.source.zip

原件 SHA-256 `1743dcb739e3af442acc0823b0dcebcc1f366fda723c2b9117cb81185a6d4278`。原源码 ZIP 共 27,019,610 字节，SHA-256 `bc2d281291bda045f751dcf37f3bd9bd3070fc6486dcdd69fd8093ea9da5cae8`。

下载所有分卷到同一目录。依次合并并核对完整 ZIP 指纹。

- [第 1 卷](Dynamics390_1.dll.source.zip.part01)，3,000,000 字节，SHA-256 da5dcb7ac2c9fd89995584f3e6da43850af6cc58e1f7383c954d528b3bcd4cb7
- [第 2 卷](Dynamics390_1.dll.source.zip.part02)，3,000,000 字节，SHA-256 0027bf8b18611bd6b5626336aed4c5b6ecf499635146b3dd5be4dcc713833ec9
- [第 3 卷](Dynamics390_1.dll.source.zip.part03)，3,000,000 字节，SHA-256 bffb9caba6151c5caf83c302e8d9772ebbe2f7ee8845308c7cb50981ac5d0a8c
- [第 4 卷](Dynamics390_1.dll.source.zip.part04)，3,000,000 字节，SHA-256 c65e6c1101add9d4d1d53e0174b07712db17acd451739e06e94c7a83d8d15d4e
- [第 5 卷](Dynamics390_1.dll.source.zip.part05)，3,000,000 字节，SHA-256 7fa057b53cd34d566b38fdb99d4eda3b835427688d5871c386ed37272edd20d8
- [第 6 卷](Dynamics390_1.dll.source.zip.part06)，3,000,000 字节，SHA-256 4879aec27389e5a866e9dcc72d4639d4d934ed1d2589e7e599895fc3c14ad6b3
- [第 7 卷](Dynamics390_1.dll.source.zip.part07)，3,000,000 字节，SHA-256 90d2be4b2eac476a98df440d3c71d1d90c7dc6953ab33534f410aecb48204867
- [第 8 卷](Dynamics390_1.dll.source.zip.part08)，3,000,000 字节，SHA-256 50e1a4b34ff300b2784f016faa3676cc949537f3fb6a3d877f8c3bf9e030c70d
- [第 9 卷](Dynamics390_1.dll.source.zip.part09)，3,000,000 字节，SHA-256 cd9a82f97a927f0977bc79afeb9a47a9159c0a18d4f37e164869fd32f7249f06
- [第 10 卷](Dynamics390_1.dll.source.zip.part10)，19,610 字节，SHA-256 aea3361b627e2c796ae87e638dd7378ec2ef72cb71e25c96e055317c813d5b8f

```powershell
py -3 -c "from pathlib import Path; import hashlib,sys; p=Path('Dynamics390_1.dll.source.zip'); data=b''.join(Path(p.name+f'.part{i:02}').read_bytes() for i in range(1,11)); hashlib.sha256(data).hexdigest()=='bc2d281291bda045f751dcf37f3bd9bd3070fc6486dcdd69fd8093ea9da5cae8' or sys.exit('SHA-256 mismatch'); p.open('xb').write(data)"
```
