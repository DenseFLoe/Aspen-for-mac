# tensorflow.dll.source.zip 分卷说明

原件 SHA-256 为 `3a34e585ee7ff68af1f6b0a5c5b277e26d9ca87f4467123b025cb01eba61f4ba`。完整 ZIP 共 188,557,440 字节，SHA-256 为 `47b9a0727a4c73aa092baa6d83c3938f8d2afe71e2f8d6763583dbe6238f6c3a`。

将同目录下全部 60 个分卷按编号顺序进行二进制拼接。可在该目录运行以下 Python 3 脚本，核对完整 ZIP 后再解压。若目标文件已经存在，脚本会停止。

```python
from pathlib import Path
import hashlib

name = 'tensorflow.dll.source.zip'
parts = [Path(f"{name}.part{n:02d}") for n in range(1, 61)]
digest = hashlib.sha256()
for part in parts:
    digest.update(part.read_bytes())
if digest.hexdigest() != "47b9a0727a4c73aa092baa6d83c3938f8d2afe71e2f8d6763583dbe6238f6c3a":
    raise ValueError("分卷校验失败")
with open(name, "xb") as output:
    for part in parts:
        output.write(part.read_bytes())
```

| 分卷 | 字节数 | SHA-256 |
| --- | ---: | --- |
| tensorflow.dll.source.zip.part01 | 3145728 | 080129f8143453bb468affb3fcdee751172e4bf0546ed302e9a48d98a89d8ba0 |
| tensorflow.dll.source.zip.part02 | 3145728 | e2528253d849a26ceee7218300c79691e469dba4268e1cad38bfe072feffc925 |
| tensorflow.dll.source.zip.part03 | 3145728 | 2b63308770058fed3c89efba3f51831fc30aaaa82a52d4db2bdd49af79f986fc |
| tensorflow.dll.source.zip.part04 | 3145728 | 2955f651cea51c1b32d8fe2edb77e16bce8b9c7210231497867fab8811a55b2b |
| tensorflow.dll.source.zip.part05 | 3145728 | 84a0bcf67763edec5cad27a124390ef92845ca5ed76bab243210e9cd1a443980 |
| tensorflow.dll.source.zip.part06 | 3145728 | 062c46f6a060e0e9d657bead3cb92bf5b63a309fafb855d61029e2072284da2e |
| tensorflow.dll.source.zip.part07 | 3145728 | 36d50f0713d91f3385127e202d16d7bb03c964ccb70391fabb4ddb49bb23f863 |
| tensorflow.dll.source.zip.part08 | 3145728 | f1272c3a37596790dd3e9bfca1d00655c2e12923fd5601b5cbf2f5f6c0dcc9e0 |
| tensorflow.dll.source.zip.part09 | 3145728 | 412a334ded32185532195c8465138fc0f02041efde7b273cdb58db4e4af821b7 |
| tensorflow.dll.source.zip.part10 | 3145728 | bc15df5789951e1cd9c36881b2050c7f34bc12e3377c3c352b6ee1180e4c94b0 |
| tensorflow.dll.source.zip.part11 | 3145728 | e4caf6a49e1206ce849812570434c57a4e8f0c2a1ea4dcb84dcba0aab7aa7198 |
| tensorflow.dll.source.zip.part12 | 3145728 | 284a3e0178e3a0a3efb4197d697e0ec7119b99c3574495aaa8e2064047bfdf03 |
| tensorflow.dll.source.zip.part13 | 3145728 | fc5592156834f7431b7818d7387dc16cd68e569b1df625baf38b1398ec979055 |
| tensorflow.dll.source.zip.part14 | 3145728 | ab36faf5e10ed6e2c109658603d718fbd460992a209f727ac4d721f97e08649d |
| tensorflow.dll.source.zip.part15 | 3145728 | 17671b57eeeffc3b32268e0c62583851500ffb25e69015a6d60ab5bb56db2f08 |
| tensorflow.dll.source.zip.part16 | 3145728 | b2e77ac35f69f6dd1394bf27e79461f648011a4c1722e96431b2d3426b1c5cc2 |
| tensorflow.dll.source.zip.part17 | 3145728 | dad536d2dbb4d8ecc52db4d2524116bcef99d19ca7eaefd4e7b871d6d5b218f3 |
| tensorflow.dll.source.zip.part18 | 3145728 | f74860d9eec304bc2b7301b4350b17ad0d188e5ab55ff453f4f9ae0291700983 |
| tensorflow.dll.source.zip.part19 | 3145728 | 016c6405d82053bce36765d625cb926c469545c6c1ea9c535863ac4a9aa4a93b |
| tensorflow.dll.source.zip.part20 | 3145728 | 7bef825605de0cac802300cd08e3e24e6c4bf05bed997228a0702a7cc58ac8b2 |
| tensorflow.dll.source.zip.part21 | 3145728 | 06361c1fcb8325f75a4aacd123e2d13bb8d166fcdbe8fdcb07b45a5c40531da9 |
| tensorflow.dll.source.zip.part22 | 3145728 | 85dc3d5e46bfe32ac4fe01a3c552e36a902782033bdee303d50f0b4d4746c48a |
| tensorflow.dll.source.zip.part23 | 3145728 | 5adddc4fdaf3ed88c30a0f06420097cd1e7c4c1e9248e6a6ad19ef28da393d0a |
| tensorflow.dll.source.zip.part24 | 3145728 | 2fb9c28d7990fbcaa3e118fd0a95faeac8e968184ad44c484c1be90468af18d7 |
| tensorflow.dll.source.zip.part25 | 3145728 | e11121d6b61b72d46fa3b0c24cd764b8a2d462d2381d2733f7b2f25e34b7ff91 |
| tensorflow.dll.source.zip.part26 | 3145728 | 14543a9a02b334378e9ce8b59b24d0ef243234020fa2916cac8945b9f9cb4478 |
| tensorflow.dll.source.zip.part27 | 3145728 | 3cc8527e17b537167ca4ade80cb2b7ea3b7477b73b5e0545a1ee4836e57e94f7 |
| tensorflow.dll.source.zip.part28 | 3145728 | b3ba78fc622af411009959691b82100d472b757c172f8ae6041666f39ebed427 |
| tensorflow.dll.source.zip.part29 | 3145728 | ef50fee1f3b9bf6b9c9da024d308b3677e2d7e324d9f0ffa22794ad7068a0403 |
| tensorflow.dll.source.zip.part30 | 3145728 | ba7fc134e220648b33ca40b5f9d6a268279e164b0c320b577e036e5be1edfea2 |
| tensorflow.dll.source.zip.part31 | 3145728 | 2bc4226f6d8818de8369c0e19452d45908cf9df50b7829970f42f44f3ca32587 |
| tensorflow.dll.source.zip.part32 | 3145728 | 805b22ccfbce72af883579ec5db42b7bf7373fe24ab6d35f21dd5360ecabd1d5 |
| tensorflow.dll.source.zip.part33 | 3145728 | aa354b3d2d235cab82574965b4a183207c868717306d266814db2b94cb048f74 |
| tensorflow.dll.source.zip.part34 | 3145728 | a9c9af365e34826d280da9e66a1bfe06997e9da0941c813aa2bef87ec0ceb89e |
| tensorflow.dll.source.zip.part35 | 3145728 | 13797d0462de2244533326d99947d77f824b77c587a62265cb3b61050c7d4e35 |
| tensorflow.dll.source.zip.part36 | 3145728 | e4e232543dc577f7ff168bcf31a2f9d0c16a3a853ac39a9890d5ec00796af5e2 |
| tensorflow.dll.source.zip.part37 | 3145728 | 14de30ed79cd9135c53350ff57abaa048fa2b4c93f13fc8c4610aa3b32d57c96 |
| tensorflow.dll.source.zip.part38 | 3145728 | a73a5447e746b8bd7ca4df8b7137c39711c3ff44a9c2815d78799cbd4555d8d1 |
| tensorflow.dll.source.zip.part39 | 3145728 | cf56ffc804598b3ee7235f9a9a92fc294a154cf018d3c332aac572919c42bc01 |
| tensorflow.dll.source.zip.part40 | 3145728 | 8f57cf19c0cba47d96afd45bce720ff68617d86e83f529d68c938e5fe780f5cf |
| tensorflow.dll.source.zip.part41 | 3145728 | 000938f1f46ee1c4df573c6fa015e59eba8162460030f01b2f3819d964b6bfb3 |
| tensorflow.dll.source.zip.part42 | 3145728 | 37f14c935c9671331ac55e6a9a2a7b2791b275aaefd16d2cbabb3f02af283604 |
| tensorflow.dll.source.zip.part43 | 3145728 | 1be94835cf5ed728c2c1322f3c7425120724a6437c6fe948394438d8402b9d0b |
| tensorflow.dll.source.zip.part44 | 3145728 | c1c8381944ce57dbd8e1cccd934b498db1fb5620dcc7d8e457e3170b52ff81cf |
| tensorflow.dll.source.zip.part45 | 3145728 | de375bdbe17ded84dc0311c79870f90960f0f88914762a2dc9d34b045510db0f |
| tensorflow.dll.source.zip.part46 | 3145728 | 0a0f3c451dda7bd476b6d4499b2cf1df78c143e4ecfa206caa99337f90055917 |
| tensorflow.dll.source.zip.part47 | 3145728 | d5aec43c9309bc6be101f81c7ccd3f97f3d145524651eb4957da1fca36d6b465 |
| tensorflow.dll.source.zip.part48 | 3145728 | 7c0b1832c091414ddb341046c37e425192c6c7186a661eef001cd579dbe4f45c |
| tensorflow.dll.source.zip.part49 | 3145728 | c73d18cd795f916add45a9e18a21c348f4d169c82ab9ea95eb072c9e39cd2e08 |
| tensorflow.dll.source.zip.part50 | 3145728 | bf1a12dd2013d7c1b8c57206a8f6455597353ada2763cacffe51fa55f164b242 |
| tensorflow.dll.source.zip.part51 | 3145728 | 492b334a8bb948c70036882b3525519c0401f4a870f33f6560c77a389a25ef6d |
| tensorflow.dll.source.zip.part52 | 3145728 | 0156f7a98471459550319533ca99997c54b4700606eefa586db82fc00a029ab4 |
| tensorflow.dll.source.zip.part53 | 3145728 | b0750d4789a1ef11566da282cd20838dae89d900b39770c5943073d31e068d8d |
| tensorflow.dll.source.zip.part54 | 3145728 | 0e18ba2fd443fbdb6cb08b336cced78c44a2c002984ed1909f736b2cfd3d4d8e |
| tensorflow.dll.source.zip.part55 | 3145728 | a652154bd224a0500bda4206d9817a66bfd1c310ef7ee9090efbdd464686675f |
| tensorflow.dll.source.zip.part56 | 3145728 | f8aa997938b25f0aef1671f66b521ac2442dab754662426f7d7b17061e1f50f8 |
| tensorflow.dll.source.zip.part57 | 3145728 | da5c1f670b51f064a1dc38184469aa1d76145d8a0ad1eb1fb5d10d03d8ac95f7 |
| tensorflow.dll.source.zip.part58 | 3145728 | e0951cd2c5e6e8d3dfc2e458e98b06f303f8f8d8876ccd4767c862612f2ac022 |
| tensorflow.dll.source.zip.part59 | 3145728 | d6d285d11f53aeab27519e293fda11d36b5cf8518a0f13aa38aef718952962f0 |
| tensorflow.dll.source.zip.part60 | 2959488 | 5d200c31e1548d990e503d3750e62e42162be993c31d5f1ae3949f6c3247a351 |
