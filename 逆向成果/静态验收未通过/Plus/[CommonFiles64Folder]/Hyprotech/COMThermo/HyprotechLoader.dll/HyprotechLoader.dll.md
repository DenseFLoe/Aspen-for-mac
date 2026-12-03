# HyprotechLoader.dll 静态验收未通过

2026-12-03 总控对照已验证主干 `13baa98f53598b9d193d5096f3d1b7db3883642e` 和本机安装原件复查。

- 产品 `Plus`
- 原件 `C:\Program Files\Common Files\Hyprotech\COMThermo\HyprotechLoader.dll`
- 文件版本 `35.0.0.1`，大小 169,928 字节
- 原件 SHA-256 `bbf5e93358838f7e18b084f2f592db3b90c24fd8165f4a9f45876b29c6191c35`

独立从修复包编出 ATL 对象表、CRT 退出跳板和五项资源，回读六个回调及局部修复。启动虚表、四组分派和尾部代码仍缺可重建定义。

修复后使用同一原件重查上述缺口，并核对整件实现、装载结构和必要资源。旧交付和来源报告随原件目录迁移。

- [总控复跑证据](%E4%BF%AE%E5%A4%8D%E5%A4%8D%E9%AA%8C-20261203-056/%E6%80%BB%E6%8E%A7%E7%BC%BA%E5%8F%A3%E5%A4%8D%E6%9F%A5.json)
- [实施复查、证据说明与复跑命令](%E4%BF%AE%E5%A4%8D%E5%A4%8D%E9%AA%8C-20261203-056/%E5%AE%9E%E6%96%BD%E5%A4%8D%E6%9F%A5%E8%AE%B0%E5%BD%95.md)
- [HyprotechLoader.dll.c.md](%E4%BF%AE%E5%A4%8D%E5%A4%8D%E9%AA%8C-20261203-056/HyprotechLoader.dll.c.md)，SHA-256 `9dd0dad34eeeebb8dcbcd7ae5d0ea061ffaf9aea6354d8cbd7d0912e7b95246f`
- [HyprotechLoader.dll.c.txt](%E4%BF%AE%E5%A4%8D%E5%A4%8D%E9%AA%8C-20261203-056/HyprotechLoader.dll.c.txt)，SHA-256 `c5e67a5a91b42a5173a83281d0a3b52c4b8c0deaedff6745e879910900de6050`
- [HyprotechLoader.dll.object-map.asm](%E4%BF%AE%E5%A4%8D%E5%A4%8D%E9%AA%8C-20261203-056/HyprotechLoader.dll.object-map.asm)，SHA-256 `36842354c8f522d48b4d2d86442bc0c5353f7489b17f3df14300237cc2909ac9`
- [HyprotechLoader.dll.quick-exit-thunk.asm](%E4%BF%AE%E5%A4%8D%E5%A4%8D%E9%AA%8C-20261203-056/HyprotechLoader.dll.quick-exit-thunk.asm)，SHA-256 `8f81662178cfa81225367070d0a9ad40cb5b485e911166c34562838a3fa7d94e`
- [HyprotechLoader.dll.exports.def](%E4%BF%AE%E5%A4%8D%E5%A4%8D%E9%AA%8C-20261203-056/HyprotechLoader.dll.exports.def)，SHA-256 `9bde82072c6487560c9f381c9f917515c3edc7a6decdb35d2018a92225aa539d`
- [HyprotechLoader.dll.res](%E4%BF%AE%E5%A4%8D%E5%A4%8D%E9%AA%8C-20261203-056/HyprotechLoader.dll.res)，SHA-256 `3c2d548646ee7c3420a69602849481e1a944e749ced6e866c56631ae66ff4afc`
- [前次静态验收报告](HyprotechLoader.dll.%E5%89%8D%E6%AC%A1%E9%9D%99%E6%80%81%E9%AA%8C%E6%94%B6.f53938a3fbf4.md)
