# 独立资源副本（参考材料）

`extracted/` 是从原厂 PE 资源树中无损提取的六个资源叶子，供独立资源核对；`index.json` 登记原始资源树键、RVA、字节数、SHA-256。它们是参考副本，`build.py` 实际使用冻结的 `src/sections/rsrc.inc` 原始资源容器重建 `.rsrc`，不依赖这些提取文件。

| 原始资源树键（类型/名称/语言） | 解包后路径 | 大小（字节） | 类别/用途 |
| --- | --- | ---: | --- |
| `REGISTRY` / `101` / `1033` | `extracted/REGISTRY/101/1033.bin` | 821 | ATL Registrar 风格 COM/文件关联注册脚本，独立界面/注册数据 |
| `3` / `1` / `1033` | `extracted/3/1/1033.bin` | 4,264 | RT_ICON 图标资源 |
| `11` / `1` / `0` | `extracted/11/1/0.bin` | 116 | RT_MESSAGETABLE 消息表 |
| `14` / `203` / `1033` | `extracted/14/203/1033.bin` | 20 | RT_GROUP_ICON 图标组 |
| `16` / `1` / `1033` | `extracted/16/1/1033.bin` | 912 | RT_VERSION 版本资源 |
| `24` / `2` / `1033` | `extracted/24/2/1033.bin` | 381 | RT_MANIFEST asInvoker 清单 |

提取仅按原厂资源目录的偏移/长度读取原始字节，不执行注册脚本、不加载图标或清单中的任何内容。完整位置和哈希以 `index.json` 为准。
