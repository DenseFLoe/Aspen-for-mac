# zesdfrpt.dll 静态验收通过

2026-12-03 总控对照已验证主干 `82605cd33986ab0c80d5a25747b443864cae4eb8` 和本机安装原件复查。

- 产品 `Plus`
- 原件 `C:\Program Files\AspenTech\APrSystem V15.0\Engine\Xeq\zesdfrpt.dll`
- 文件版本 `41.0.0.609`，大小 76,328 字节
- 原件 SHA-256 `9c4bd9fa27e37f295b9482a44f49339778f25c7d70b6130e8f7f17e218a4e7d5`

恢复退出跳板、三条函数尾部和六张跳表，按原编码补齐等长空操作，核对 78 项展开记录和版本资源。空目录从正式源码包重建完整无签名 PE，原件的装载节和必要数据完全一致。文件差别限于证书、证书目录和分别复算的校验和。

总控在空目录独立重建并核对映射节、代码、装载结构和资源。重建文件保留无签名状态，整件差异限于证书表、证书目录及分别复算通过的 PE 校验和。实际行为留待 Windows 对照。旧交付和来源报告随原件目录迁移。

- [总控复跑证据](%E4%BF%AE%E5%A4%8D%E5%A4%8D%E9%AA%8C-20261203-045/%E6%80%BB%E6%8E%A7%E9%9D%99%E6%80%81%E5%A4%8D%E6%9F%A5.json)
- [实施复查、证据说明与复跑命令](%E4%BF%AE%E5%A4%8D%E5%A4%8D%E9%AA%8C-20261203-045/%E5%AE%9E%E6%96%BD%E5%A4%8D%E6%9F%A5%E8%AE%B0%E5%BD%95.md)
- [zesdfrpt.dll.source.zip](%E4%BF%AE%E5%A4%8D%E5%A4%8D%E9%AA%8C-20261203-045/zesdfrpt.dll.source.zip)，SHA-256 `b75a528978440f4f33e3f866bc7065cb35c4a12eea45b6c9a1302307b730418f`
- [zesdfrpt.dll.static-readback.json](%E4%BF%AE%E5%A4%8D%E5%A4%8D%E9%AA%8C-20261203-045/zesdfrpt.dll.static-readback.json)，SHA-256 `942df7b3130f4bb8e9d9a7e3422faefdd46d4dd11076dbbb2de120db690677f5`
- [zesdfrpt.dll.source.md](%E4%BF%AE%E5%A4%8D%E5%A4%8D%E9%AA%8C-20261203-045/zesdfrpt.dll.source.md)，SHA-256 `db583366bd6be8cab9cd3e779a61f4e297b7c65fc175dbd591203314ad409af4`
- [前次静态验收报告](zesdfrpt.dll.%E5%89%8D%E6%AC%A1%E9%9D%99%E6%80%81%E9%AA%8C%E6%94%B6.74b10d7ec07e.md)
