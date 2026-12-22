# APlusHtmlHelp.exe.source.formal.zip 分卷说明

原件 SHA-256 为 `ed8de8c0525aaad054ad5477da6b3aac27e7086d3813f0ba1bc031e38da4cd12`。完整 ZIP 共 70,940,677 字节，SHA-256 为 `e38a591d7d336139d595cf478386d4d376d046110a5912751392c0c84d5688a6`。

将同目录下全部 23 个分卷按编号顺序进行二进制拼接。可在该目录运行以下 Python 3 脚本，核对完整 ZIP 后再解压。若目标文件已经存在，脚本会停止。

```python
from pathlib import Path
import hashlib

name = 'APlusHtmlHelp.exe.source.formal.zip'
parts = [Path(f"{name}.part{n:02d}") for n in range(1, 24)]
digest = hashlib.sha256()
for part in parts:
    digest.update(part.read_bytes())
if digest.hexdigest() != "e38a591d7d336139d595cf478386d4d376d046110a5912751392c0c84d5688a6":
    raise ValueError("分卷校验失败")
with open(name, "xb") as output:
    for part in parts:
        output.write(part.read_bytes())
```

| 分卷 | 字节数 | SHA-256 |
| --- | ---: | --- |
| APlusHtmlHelp.exe.source.formal.zip.part01 | 3145728 | cfbc6975b6b03a9b88c71240ab143220d0afe334a499be2b0974f002598a93aa |
| APlusHtmlHelp.exe.source.formal.zip.part02 | 3145728 | 16f59270061a8c877b926d99750e18ec973e56a494f7a2b5c6c413e430a0779f |
| APlusHtmlHelp.exe.source.formal.zip.part03 | 3145728 | d07aa702bae5c5c090ee5205e538743716e07665ae58e0433c9332c4be9faf90 |
| APlusHtmlHelp.exe.source.formal.zip.part04 | 3145728 | ef4673d1c5ac9d17ef43017b441580aa3bd324a9573f91177c5a73621850e813 |
| APlusHtmlHelp.exe.source.formal.zip.part05 | 3145728 | 7358c90ca6bf2d3ea33958a128d057ed956524fc57e9cb02721c6b626ba5e939 |
| APlusHtmlHelp.exe.source.formal.zip.part06 | 3145728 | 64aa16d1eb0ed2839354e63c2bb9f6e1c39f327ab34245e118033f751b9f1466 |
| APlusHtmlHelp.exe.source.formal.zip.part07 | 3145728 | ea4140474a6a00e9fba98e276f9fcefd31867ae7011bff30d1fd0e2bbb6b594b |
| APlusHtmlHelp.exe.source.formal.zip.part08 | 3145728 | 4655d1d6bb88294c9c65c592d15917e52e39559a02bc3bf22e8d66d555a7b432 |
| APlusHtmlHelp.exe.source.formal.zip.part09 | 3145728 | 75fa277b7d7842bb1f6232c81d4b76ea9c8ac056d26683ed5b45ca595ad34b64 |
| APlusHtmlHelp.exe.source.formal.zip.part10 | 3145728 | 1890fadd6b501e3797d7ceef1fad016a1f9d70ed93045720e49188318957e370 |
| APlusHtmlHelp.exe.source.formal.zip.part11 | 3145728 | bf2ce87c4756fdb3049b96b4dacd951a7ef78437fb2f2311fde832765e883555 |
| APlusHtmlHelp.exe.source.formal.zip.part12 | 3145728 | 9ec06544dbc60c0d6114681cd2937fe393575e3bcefd1b20726686c59a872613 |
| APlusHtmlHelp.exe.source.formal.zip.part13 | 3145728 | 56175554a49553bea22734ff6daa790a20bdadcd201267ff46eab668ce11faf1 |
| APlusHtmlHelp.exe.source.formal.zip.part14 | 3145728 | e08bb9707900b74c3cf50366f3168c716026bdd969d588006dd73c991064198c |
| APlusHtmlHelp.exe.source.formal.zip.part15 | 3145728 | a093e4ad5dd31fce964cf45fbbfde2cf70928dd5a97fafac761b40045f850613 |
| APlusHtmlHelp.exe.source.formal.zip.part16 | 3145728 | dfc757b15fbff3ce6b3094521a8cf297b3a366c526427e25ec2db1dde74196a3 |
| APlusHtmlHelp.exe.source.formal.zip.part17 | 3145728 | 19e25c637a39dd621096ec193ac47582e9fdfaf76c27e847e3f0069fba74431f |
| APlusHtmlHelp.exe.source.formal.zip.part18 | 3145728 | 7b74376662e3f53a0f75968d0bc80e0b391bb13f16d7af3334a25d9f0fa4c200 |
| APlusHtmlHelp.exe.source.formal.zip.part19 | 3145728 | 886807cf16bce418d230b0c1100ffb6575a89887d2b463b1ebb1d5c85b3dc8c7 |
| APlusHtmlHelp.exe.source.formal.zip.part20 | 3145728 | cd6c8343b3ae92ea0573d677b3a806ab5d7db367fd6f4d7c2ace225bbc94eb36 |
| APlusHtmlHelp.exe.source.formal.zip.part21 | 3145728 | 9ba71b8ea685cde57cf026b4dd4f3017099389b4caf751e918deff78e0bcadfa |
| APlusHtmlHelp.exe.source.formal.zip.part22 | 3145728 | 0ef970bb3694c69364b54422ba7af772a5e07b1f3d30a3b46397b445e63aa853 |
| APlusHtmlHelp.exe.source.formal.zip.part23 | 1734661 | 387d788ab57413c2e4bf8705eaebc36890922f693013386f8c158e5ffea8c460 |
