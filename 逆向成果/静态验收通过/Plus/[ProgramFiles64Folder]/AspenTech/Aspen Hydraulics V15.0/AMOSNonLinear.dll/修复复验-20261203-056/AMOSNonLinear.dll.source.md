# AMOSNonLinear.dll · Aspen Hydraulics V15.0

本件通过无签名源码的整件静态复验。最终源码 ZIP 在新建空目录独立构建为 101,888 字节的 AMD64 混合程序集。将安装原件的两类签名移除并重新计算校验和后，与复编件每个字节相同。Windows 实际装载与要求有效签名的使用场景留待运行阶段。

## 安装归属与原报告

本机原件为 `C:\Program Files\AspenTech\Aspen Hydraulics V15.0\AMOSNonLinear.dll`，版本 41.0.0.1。Aspen Plus 注册 MSI 与安装介质 MSI 的 File、Component、Media 记录指向 amosno~1.cab 的指定成员，与安装文件逐字节吻合。84 项 Codex 搁置清单的完整 SHA-256 匹配数为零。固定主干 e5c43388fb2b85e3049f008f47c7cf04cbb202da 的报告正文独立算得 blob c6cc7f227ea311667ab015dbeeab9446f8e7e319。此报告只针对 Hydraulics 的该完整指纹。

## 源码与指纹

| 材料 | 大小 | SHA-256 |
|---|---:|---|
| 安装原件 | 113,608 B | 29d2ac72096ce8b517b4de9eb50cef37e8a4a1397683fa9a1636a35164284ff4 |
| 既有局部交付 fingerprints.json | 7562 B | 6dcb837feffdbd3720731bb931375466f6656aa99b30fd1a7f186ed8a09e6559 |
| 既有托管载体 carrier-verified.dll | 90624 B | 72131acda159d35809b61383eaca4505ac9b103999ec8bfcca22addbd7db1cec |
| 完整源码 AMOSNonLinear.dll.source.zip | 95,840 B | ef161f9708cd8a3aad631a6400915920eda3e5ae470481df993b3518d79f2bec |
| 最终空目录冷编 AMOSNonLinear.dll | 101,888 B | f84d17fc319e21e7ef879c87962e270f1f3d1e2c595f05dc88c3d2400e89910a |

既有交付为目录，worker-recheck.json 绑定该目录的全部文件指纹。新包包含具名 CIL 指令、明确的原生 AMD64 指令、24 张 CLR 元数据表、可编辑 PE 头及非执行记录、五项资源与 BUILD.md。两个执行节的每个字节均来自指令或有界填充，普通数据定义不能写入执行节。原件及两种原始签名均未封入正式源码包。

## 全部字节差异

以下均是十进制文件偏移，范围含起止端点。verified.json 记录每个变化的偏移，签名以指纹留证。

| 项目 | 范围 | 实际结果 |
|---|---|---|
| PE 校验和 | 360–363 | 变化 3 字节，原件 164231，复编件 129495。Windows ImageHlp 与 pefile 分别独立复算并吻合 |
| PE 证书目录 | 440–447 | 变化 4 字节，复编件地址和大小均为零 |
| CLR 标志 | 20212–20215 | 偏移 20212 一字节从 0x18 变为 0x10，只清除 StrongNameSigned；保留 NativeEntryPoint |
| CLR 强名称签名槽 | 21136–21263（RVA 0x6690） | 保留 128 字节槽及目录，全部置零；原槽有 127 个非零字节 |
| WIN_CERTIFICATE | 101888–113607 | 原件结尾 11720 字节，长度、证书类型和文件边界吻合；复编件在 101888 处结束 |

前 101,888 字节仅上述 135 个字节变化。七个节头完全相同，六个节完全相同，.rdata 内仅 CLR 标志与签名槽变化。CLR 公钥和身份令牌 828ed096ced2173d 保留。静态使用原件公钥以 RSA PKCS#1 v1.5 验证原签名，其签名内容的 SHA-1 为 ebf7c1074cfd6595a1a777cb294e7966c616f4a2。复编件没有厂商强名称签名或 Authenticode 证书，不能据此承诺要求原签名的策略会接受它。没有运行 Windows 加载器、CLR 程序集加载或目标代码。

## 既有修复及旧缺口

- 从旧交付重新组装 IL、原生源码和资源。原托管载体包含 163 个与原件逐指令及操作数匹配的方法体，23 条异常子句重新核对；五项资源完全相同。七份原生源码重新汇编得到相同 COFF，另行组装的 .nep 对象也相同。确认其覆盖 15 个原生 MethodDef、74 个代码/数据区、21 个导入绑定及 112 组跳板。局部载体仍有占位方法和声明差异。
- 从新包复编后，502 个类型、707 个字段、180 项方法声明、163 个 CIL 方法的 3829 条指令、23 条完整异常子句、所有 15 个原生方法及 12 项 P/Invoke 均与原件相符。原件映射到文件的 FieldRVA 项、方法地址、签名及元数据逐一相同。
- 全部 1990 条原生/互调指令按声明区间独立解码，367 条直接分支均落在真实指令边界。原先缺失的 CRT 分派 RVA 0x2824 及其异常作用域已复核，PE 入口指向 mscoree!_CorDllMain，CLR 原生入口保持原 RVA。完整覆盖 51 个原生展开记录（含原缺 39 个）、95 个 DIR64（含原缺 80 个）、217 个 CLR 修复槽、112 个互调块、49 个 IAT 绑定。所有展开记录、作用域、重定位目标和槽映射详见 verified.json。

## 空目录构建

Python 3.12 与 iced-x86 1.21.0，在新建空目录中执行下列命令。项目的最终实测目录为 release-readback。

```powershell
python -B -m zipfile -e ../AMOSNonLinear.dll.source.zip .
python -B build.py AMOSNonLinear.dll
Get-FileHash -Algorithm SHA256 AMOSNonLinear.dll
```

source-manifest.json 保存新包 20 个成员的大小和指纹。commands.txt 给出独立静态复核命令，msi-plus.json 记录安装归属，worker-recheck.json 和 verified.json 分别记录局部旧修复及最终整件证据。部署、原厂签名检查和 Windows 加载行为均未实测。

