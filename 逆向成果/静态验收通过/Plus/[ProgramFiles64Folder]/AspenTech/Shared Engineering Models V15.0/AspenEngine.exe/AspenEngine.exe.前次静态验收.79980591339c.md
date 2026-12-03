# AspenEngine.exe 静态验收未通过

2026-12-03 总控对照已验证主干 `eb53cf3d456f4a004dbe34eff05016c45910f54a` 和本机安装原件复查。

- 产品 `Plus`
- 原件 `C:\Program Files\AspenTech\Shared Engineering Models V15.0\AspenEngine.exe`
- 文件版本 `41.0.0.0`，大小 152,520 字节
- 原件 SHA-256 `bb5c54c8c96e9a9587803a1331a4a3a8e51fb25e36cd40eabe66d822da949c1b`

固定主干缺正式和阶段两份 C 导出，原发布包可按完整指纹恢复。历史交付缺原件版本资源、应用清单和异常展开及数据布局的整件证明，入口及宿主加载的静态抽查已对上。

修复后使用同一原件重查上述缺口，并核对整件实现、装载结构和必要资源。旧交付和来源报告随原件目录迁移。

- [总控复跑证据](%E5%A4%8D%E9%AA%8C-20261203/%E6%80%BB%E6%8E%A7%E7%BC%BA%E5%8F%A3%E5%A4%8D%E6%9F%A5.json)
- [实施复查、证据说明与复跑命令](%E5%A4%8D%E9%AA%8C-20261203/%E5%AE%9E%E6%96%BD%E5%A4%8D%E6%9F%A5%E8%AE%B0%E5%BD%95.md)
- [AspenEngine.exe.resources.md](%E5%A4%8D%E9%AA%8C-20261203/AspenEngine.exe.resources.md)，SHA-256 `de6140bd6f7d7c619c653d2902cebf6b3a3ecd3e2f02dd13c773830abaecf37a`
- [AspenEngine.exe.resources.zip](%E5%A4%8D%E9%AA%8C-20261203/AspenEngine.exe.resources.zip)，SHA-256 `57696dc6eb5c0d42e991967e6312721fead77a5a6a83dc3dda9aab7600628726`
- [AspenEngine.exe~53ff25063bab.c.md](%E5%A4%8D%E9%AA%8C-20261203/AspenEngine.exe~53ff25063bab.c.md)，SHA-256 `0118ae62889f36dea1d4f8b0ac2c98f9012888310cba65c0654c1bc7332ac589`
- [AspenEngine.exe~53ff25063bab.c.txt](%E5%A4%8D%E9%AA%8C-20261203/AspenEngine.exe~53ff25063bab.c.txt)，SHA-256 `53ff25063babcafd145d7346059ca547b953db84d2f720bfc4873d9824a96a0d`
- [AspenEngine.exe~e80c4e2d81b2.c.md](%E5%A4%8D%E9%AA%8C-20261203/AspenEngine.exe~e80c4e2d81b2.c.md)，SHA-256 `122dc468b5817afe1cc66861ece5753ec70e4f92517df553c406d1f1e81d0324`
- [AspenEngine.exe~e80c4e2d81b2.c.txt](%E5%A4%8D%E9%AA%8C-20261203/AspenEngine.exe~e80c4e2d81b2.c.txt)，SHA-256 `e80c4e2d81b202638cc5af4506b293b20d24613bbb95ce30d09a1d7d1be937cf`
