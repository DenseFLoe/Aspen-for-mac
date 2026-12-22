# tensorflow.dll.source.zip 分卷说明

原件 SHA-256 为 `ccf42b98cb7ff37e073bac847f0d3f4fc38de7e3657aceff38434305524049be`。完整 ZIP 共 164,861,710 字节，SHA-256 为 `ca14571cea9597aaf67cf54c879eeff545f5e6e5268200400feabdf67fc74dd7`。

将同目录下全部 53 个分卷按编号顺序进行二进制拼接。可在该目录运行以下 Python 3 脚本，核对完整 ZIP 后再解压。若目标文件已经存在，脚本会停止。

```python
from pathlib import Path
import hashlib

name = 'tensorflow.dll.source.zip'
parts = [Path(f"{name}.part{n:02d}") for n in range(1, 54)]
digest = hashlib.sha256()
for part in parts:
    digest.update(part.read_bytes())
if digest.hexdigest() != "ca14571cea9597aaf67cf54c879eeff545f5e6e5268200400feabdf67fc74dd7":
    raise ValueError("分卷校验失败")
with open(name, "xb") as output:
    for part in parts:
        output.write(part.read_bytes())
```

| 分卷 | 字节数 | SHA-256 |
| --- | ---: | --- |
| tensorflow.dll.source.zip.part01 | 3145728 | 9c7c6ffd798c45aeedbe7cff9b8913d0ca12af801ca1dd9ec185d485c0654aac |
| tensorflow.dll.source.zip.part02 | 3145728 | 3fccb5d4fe71e446835797bc46e85190e95d4b614d4f6266aad489622414df11 |
| tensorflow.dll.source.zip.part03 | 3145728 | 36d0895438c6da80117155a490846845de5f7f1093912a30d766f8715c029312 |
| tensorflow.dll.source.zip.part04 | 3145728 | 805ecf040847d237489d26d2b6af5abf7efdfec8caa2177363259b195347b345 |
| tensorflow.dll.source.zip.part05 | 3145728 | 81dbf93bf9e41fed84d7be404a5b4abb8d5e8aff3f3fd645563af801fa031de1 |
| tensorflow.dll.source.zip.part06 | 3145728 | c992bc6cb75799584d647c438c5d305385bfb8d621d6a68a8c1d6d352e9faba2 |
| tensorflow.dll.source.zip.part07 | 3145728 | 9acee5509d0c67a2e1fbf03921b7341c30bd08bd1c7a4be542cbaa6427c2b729 |
| tensorflow.dll.source.zip.part08 | 3145728 | 9fcbb7965598063a7c36b1aad1a43e4cd760ec04cf37e02ea155929515a13a43 |
| tensorflow.dll.source.zip.part09 | 3145728 | e8a07bf7cf9a8246f5f5cc467a056eb151a25824a3d57d40fd75649bfe2a95e9 |
| tensorflow.dll.source.zip.part10 | 3145728 | 3b2731b3a979416d35ff091fb0c33294a9f483f2847e138e85eb5dc2c8bf6126 |
| tensorflow.dll.source.zip.part11 | 3145728 | 36482bd52236daaa685d521c78750fcb46a093216e2251ac0cd8841ef44d768a |
| tensorflow.dll.source.zip.part12 | 3145728 | ac05162f5b18b8af20929d0a2a333503cf8f637c30ea39f491a767e0f7c5d66e |
| tensorflow.dll.source.zip.part13 | 3145728 | 570717ca94194d4021a14e6c0c2be2d8480f3d1730fa0f524848c78dc2bba753 |
| tensorflow.dll.source.zip.part14 | 3145728 | d13eb3dfd4057adcdf1220788074815d12572213f903538d36663eab5e810353 |
| tensorflow.dll.source.zip.part15 | 3145728 | 9527c2baacfb5146d4500fb8d3e145e7430c519c8a8192fc5d718f836f7ae82b |
| tensorflow.dll.source.zip.part16 | 3145728 | 849c310048e64e4aa2bb398f1cda4e41e86a33c5b2ae0a19cb13fd7d14b0f939 |
| tensorflow.dll.source.zip.part17 | 3145728 | c4612f1e0f60371f951a1605680361690e8c595b00bdb0b7383bf12474a91f69 |
| tensorflow.dll.source.zip.part18 | 3145728 | 0db29481b05e6f6c8bd22e6c2f3edcb111c124108e6da6de63d66709266e0513 |
| tensorflow.dll.source.zip.part19 | 3145728 | 76c5bee5c71f7860f5623d76958bebd8a1dde49106b8ba0ead29e3da3821fb13 |
| tensorflow.dll.source.zip.part20 | 3145728 | 92471922e45d0379b1aeb90be93650ea6c6b8badc8e0f87533ab39d5f5f0fe8e |
| tensorflow.dll.source.zip.part21 | 3145728 | 1e3303ad0f908db0eb32918097ff6a0b19b2e8eb656c6168ea31edd133c7c7ce |
| tensorflow.dll.source.zip.part22 | 3145728 | 3a357872824cf0d605a155476f06090a0173761ac845299ae97f5274188c2f73 |
| tensorflow.dll.source.zip.part23 | 3145728 | 2b1a06b2e628cb82122febfa5e01cdd0912a44219f90f059a1609b0c1bad95c6 |
| tensorflow.dll.source.zip.part24 | 3145728 | 1a4439cd9c89a59b7c7f991681eabee6ebc99c1e575b7d88447a79e00405d0d0 |
| tensorflow.dll.source.zip.part25 | 3145728 | d61c210a9a9e22f19cc83179a15f621e9622b27fe37a3477cda849eb71b89e83 |
| tensorflow.dll.source.zip.part26 | 3145728 | bcf344e4d20691c4aa8aef94c12b4f0a020738f5846befe4a59703495e739aca |
| tensorflow.dll.source.zip.part27 | 3145728 | c1abc0f284d0c450c9c5ba2bd628f4b4afa2091137b117483cc1f4e210d5098f |
| tensorflow.dll.source.zip.part28 | 3145728 | cb52409b4099a5ed3a21b4a3e6833c09ea9c5eac5120782ab67a6d5dfb9fcf50 |
| tensorflow.dll.source.zip.part29 | 3145728 | db3219801c218dc3d90b37173a1f32036ed806ccbe599927ab886c7915251124 |
| tensorflow.dll.source.zip.part30 | 3145728 | 5682da4455f8330ac0d5207551105dbf4bd8261b773913bdca89a12bfaccef9e |
| tensorflow.dll.source.zip.part31 | 3145728 | 31fce46420198c14ad87636a31e08011d108182709ebe9247c8a13369d38d7d6 |
| tensorflow.dll.source.zip.part32 | 3145728 | a35b5e524bf665d156d695d0b5823c7ade13a39b333a2f7008fa814954015c2f |
| tensorflow.dll.source.zip.part33 | 3145728 | 5c74e29c8a3028a74c34c21aab2c097a11858ca2184622297936292acb00fed4 |
| tensorflow.dll.source.zip.part34 | 3145728 | 86af0847c8feaac32a64375930ae1d34294680ee7cded170aafe8a6a0db7e6b5 |
| tensorflow.dll.source.zip.part35 | 3145728 | 01246d0382efd93c540e9f4fb0c96d6634e4f30a2aee7b675c4225b7ad7211c1 |
| tensorflow.dll.source.zip.part36 | 3145728 | 604a98b10eb88634bad0eb5d47adf799998911cacc5979bf7c1a34c4a19e95ac |
| tensorflow.dll.source.zip.part37 | 3145728 | 0a3dbcc1255813640f3f2e695b75c525590c1a041016bd6ca64a8b73e0f6413a |
| tensorflow.dll.source.zip.part38 | 3145728 | e717095cf69b7de0821cff3902697a21c55c0ddd484949437463062e3fc6bc66 |
| tensorflow.dll.source.zip.part39 | 3145728 | 02f10c40e9d80de74c91186fc287bf50ce3b15b4e81cb7a57676ca9656ed68a9 |
| tensorflow.dll.source.zip.part40 | 3145728 | 94a3bcaac01a7fa0a4807c4716b55ff85ce07ceb42000521be06df8128406a9c |
| tensorflow.dll.source.zip.part41 | 3145728 | 22ae2749bae00e12c754768ab4cf5622b6e4d76cf9688bf5f12a5df0bd482a29 |
| tensorflow.dll.source.zip.part42 | 3145728 | ca7b99d84f83e0d7c22121cafebee1d5be496410396bdff2906cea9a7135d359 |
| tensorflow.dll.source.zip.part43 | 3145728 | 30f4f61f0deaff789b2d31a1e5f596264cfa9494512f05753e100d811bf74533 |
| tensorflow.dll.source.zip.part44 | 3145728 | c3efc2e3d993a3cfd3660d760d98a58e1d0c3c5d2786eb856121205680501931 |
| tensorflow.dll.source.zip.part45 | 3145728 | d4598ec18618fab6eca64af3caebb6727fe4048475e5e5f323c8fdf88671bda3 |
| tensorflow.dll.source.zip.part46 | 3145728 | f0a9d9772666ecc7d08e2ad3fbf83768b42b9bad206943bb66a850959e7c49f7 |
| tensorflow.dll.source.zip.part47 | 3145728 | ff09ce75f645a5c89bf8df0253fa08f4e7461217fc3fa0933d9f42a909af1f3a |
| tensorflow.dll.source.zip.part48 | 3145728 | 6220872c51edf56f9c94995e09d204241f9e094deb158f7a8b6a3b17506fc063 |
| tensorflow.dll.source.zip.part49 | 3145728 | 0e5fc8a682878dfc517ae508cf6a9d1e14193ede3e6849766f0b1286a8cf9eae |
| tensorflow.dll.source.zip.part50 | 3145728 | 1495da15691e7613027f47e505ce1cf049e00f8935bc0ce15c6f58c7d3738ee9 |
| tensorflow.dll.source.zip.part51 | 3145728 | 2ab1fe43075f566101e165eba77ee743bf79bb2a692636e476b6e64d3c926e7e |
| tensorflow.dll.source.zip.part52 | 3145728 | bd7ebad850f244373c432db2a0808cbeaaadfff729b573bd6d64679707e5dde9 |
| tensorflow.dll.source.zip.part53 | 1283854 | 5d9a6a1174f6e8d4b2905ab74a71335bdce12a824cc63afe8f72784225d2637c |
