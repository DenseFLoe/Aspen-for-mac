# DevExpress.Xpf.Core.v23.2.dll 全量托管 IL 素材（20261209-dsh-0900）

- 产品：Plus
- 原路径：`[ProgramFiles64Folder]/AspenTech/AprSystem V15.0/GUI/Xeq/DevExpress.Xpf.Core.v23.2.dll`
- 本机原件：`C:\Program Files\AspenTech\AprSystem V15.0\GUI\Xeq\DevExpress.Xpf.Core.v23.2.dll`
- 原件 SHA-256：`0060c7f1f25f700cf1529477dc7a723e6c2cb9869c38d8a6cd90f40b8f8032f3`（11,630,192 B，PE32 i386，CLR 4.0.30319，强名称已签名，另带 10,352 B Authenticode 证书表）
- 程序集标识：`DevExpress.Xpf.Core.v23.2, Version=23.2.4.0, Culture=neutral, PublicKeyToken=b88d1754d700e49a`
- 范围：`whole-pe-static` 的托管 IL 素材；不代替 1.11 裁定，不写 2A 台账。

## 状态

素材就绪，可用于 1.12 候选；按固定验收器 1.11 实测仍被拒（拒绝点在下面「1.11 拒绝链」）。本目录不主张整件通过。

## 内容

| 路径 | 说明 |
| --- | --- |
| `managed-il/source.il` | ildasm 6.0.0 全量 IL，114,908,093 B，1,837,371 行，ASCII 无 BOM、CRLF，与 `work/.../il-out/full.il` 逐字节一致 |
| `managed-il/source.il.md` | 该 IL 的来源、指纹与规模 |
| `managed-il/resources/` | 146 个 CLR 嵌入资源原件，共 3,019,929 B，每个资源配同名 `.md` |
| `publickey.bin` | 原强名称公钥 160 B（CAPI 头 `00 24 00 00 04 80 00 00 94 00 00 00`，RSA1 1024 位） |
| `publickey.md` | 公钥来源、指纹与插入方式（`.publickey = ( ... )` 单行 480 字符） |
| `manifest.json` + `.md` | 机器可读清单：原件指纹、PE/CLR/AuthentiCode、VERSIONINFO、工具哈希、IL 计数、146 个资源清单、两次 ilasm 自测、1.11 各项上限与拒绝链 |
| `fingerprints.sha256` | 本目录 298 个文件的逐文件 SHA-256 |

## 核验证据

- 原件指纹与派工值一致（`0060c7f1…32f3`）；强名称签名用 `StrongNameSignatureVerificationEx` 强制验证通过。
- ildasm 副本指纹与须知一致（`56718d92…cdd9`）。
- ilasm（4.8.4161.0）自测：带资源文件时两次均成功——不含公钥版 11,944,448 B（SHA-256 `c92a0b95…1dcf`），插入 `.publickey` 版 11,944,448 B（SHA-256 `1ee7b9a3…b606`，CLR 标志 0x1、强名称槽 128 B 全零，即延迟签名）。
- 插入公钥后的产物反射身份与原件一致：名称、`23.2.4.0`、公钥 160 B、PublicKeyToken `b88d1754d700e49a`。
- 缺少资源文件时 ilasm 退出码 1，首错 `Failed to open managed resource file 'DevExpress.Xpf.Core.v23.2.g.resources'`，共 146 条。
- 固定 `ilasm /resource:` 在本机对本件乃至两行最小 IL 均报 `Could not create output file, error code=0x80070714`，因此只能走 `.mresource` 声明 + 工作目录同名文件。
- 固定托管比对器 `managed.check`（78.2 s）：两侧均 77,435 个方法、146 个资源、版本 `23.2.4.0`、公钥 SHA-256 相同；69,879 方法为 `method_difference`（指令字节/令牌重编号差异），7,556 为 `matching_projection_metadata_unverified`；资源目录 3,020,520 → 3,020,513 B；重建件缺 `.rsrc`（VERSIONINFO 丢失）。

## 缺口

1. `source.il` 超 1.11 源码上限 109.58 倍（1 MiB）；语句 53.44% 不在受限方言内。
2. 资源 146 个超 64 个上限，139 个名字不在 `NAME.(resources|bin)` 内（`.png/.svg/.cur/.ico/.exe/.txt` 与带引号名）。
3. 原路径文件名末段 `2` 不满足 1.11 的 `NAME+".dll"` 名字文法。
4. 原件带 Authenticode 证书表，签名对档案拒绝；ilasm 无法还原 Win32 `.rsrc`/VERSIONINFO，同布局不可达。
5. 3 个资源文件路径与 4 个 `.md` 路径超过 260 字符，落地需 `\\?\` 长路径支持。

## 下一步

1. 1.12 需放宽：源码体积、64 资源计数、资源后缀与名字文法、DLL 名字文法、Authenticode 处理、以及“同布局”对缺失 `.rsrc` 的裁定方式。
2. 1.12 交付可直接以本目录 `managed-il/` 为骨架，另加根级 `<原文件名>.md` 具名字段（见作业须知第三节）。
3. 若 1.12 采用延迟签名路径，`publickey.bin` 的十六进制按 `manifest.json` 的说明插入即可。
