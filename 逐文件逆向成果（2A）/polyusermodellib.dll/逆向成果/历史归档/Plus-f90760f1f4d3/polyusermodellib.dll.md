# polyusermodellib.dll 静态验收通过

2026-12-03 总控对照已验证主干 `13baa98f53598b9d193d5096f3d1b7db3883642e` 和本机安装原件复查。

- 产品 `Plus`
- 原件 `C:\Program Files\AspenTech\Aspen Plus V15.0\Engine\Xeq\polyusermodellib.dll`
- 文件版本 `原件无可读固定版本字段`，大小 227,368 字节
- 原件 SHA-256 `4326f11198348fee3d6389cd7abbd7aca61d925d2800f3dabf509c025da5eb02`

恢复七条 DOS 指令、MZ 字段和 11 项 Rich 描述。复验 CRT 回调、常量、初始化表、零状态及四个装载节。空目录从正式源码包重建完整无签名 PE，原件的装载节和必要数据完全一致。文件差别限于证书、证书目录和分别复算的校验和。

总控在空目录独立重建并核对映射节、代码、装载结构和资源。重建文件保留无签名状态，整件差异限于证书表、证书目录及分别复算通过的 PE 校验和。实际行为留待 Windows 对照。旧交付和来源报告随原件目录迁移。

- [总控复跑证据](%E4%BF%AE%E5%A4%8D%E5%A4%8D%E9%AA%8C-20261203-056/%E6%80%BB%E6%8E%A7%E9%9D%99%E6%80%81%E5%A4%8D%E6%9F%A5.json)
- [实施复查、证据说明与复跑命令](%E4%BF%AE%E5%A4%8D%E5%A4%8D%E9%AA%8C-20261203-056/%E5%AE%9E%E6%96%BD%E5%A4%8D%E6%9F%A5%E8%AE%B0%E5%BD%95.md)
- [polyusermodellib.dll.source.zip](%E4%BF%AE%E5%A4%8D%E5%A4%8D%E9%AA%8C-20261203-056/polyusermodellib.dll.source.zip)，SHA-256 `815a378699d6dbcd9af68a33c1c511ca2496af491db3cd6702daa7cfc4cd54a7`
- [polyusermodellib.dll.static-readback.json](%E4%BF%AE%E5%A4%8D%E5%A4%8D%E9%AA%8C-20261203-056/polyusermodellib.dll.static-readback.json)，SHA-256 `803eeb159c45206133efd59608538c85d69c6801d4867fa9a74ab77cff3978b2`
- [polyusermodellib.dll.source.md](%E4%BF%AE%E5%A4%8D%E5%A4%8D%E9%AA%8C-20261203-056/polyusermodellib.dll.source.md)，SHA-256 `15d7c5e4ce46ca7fef372ad28de6eae4b532235e43641a09879df822e8d2f026`
- [前次静态验收报告](polyusermodellib.dll.%E5%89%8D%E6%AC%A1%E9%9D%99%E6%80%81%E9%AA%8C%E6%94%B6.14f4c7d144ea.md)
