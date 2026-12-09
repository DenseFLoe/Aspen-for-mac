# authnorm —— 托管件 Authenticode / 强名归一层原型（验收器 1.12 托管通道）

本目录是**原型与实验**，不是 1.12 候选的一部分：`managed/`、`native/`、`coff/` 候选、现行 1.11 验收器、2A 台账都没有被改动。所有真实件只读，回编件全部落在 `out/rebuild/` 或系统临时目录。

结论与实测数据见 [report.md](report.md)。

## 目录

| 文件 | 作用 |
| --- | --- |
| `authnorm.py` | 归一层本体（可合并模块）。PE32 解析、`WIN_CERTIFICATE` 边界校验与剥离、PE 校验和、强名公钥/延迟签名、字节比较与归一账本。 |
| `authfixtures.py` | 夹具构建：临时 CAPI 密钥、ILAsm 签名/延迟签名、合成 `WIN_CERTIFICATE` 覆盖层、`delayed_copy`（模拟 ilasm 延迟签名形状）。 |
| `test_authnorm.py` | 26 个单元用例：正例、证书边界负例、实现字节负例、公钥负例、签名负例。 |
| `run_real.py` | 三件真实件：剥离指纹、ilasm 回编、真实回编结果、与布局一致的阳性对照、配对负例；结果写入 `out/`。 |
| `run_merged.py` | 把 `patch-managed_il.diff` 应用到候选树的一次性副本后，跑真实 `managed_il.check` 的端到端用例（含 v2 token-mapped 档）。 |
| `patch-managed_il.diff` | 合并草案（针对 `work/base-managed_il.py` 快照，两处 hunk）。 |
| `work/` | `base-managed_il.py`（打补丁前的候选快照）、`patched/`（一次性副本，验证合并用，可整目录删除）。 |
| `out/` | 实测产物：`real-*.json`、`summary.json`、`merged.json`、`rebuild/`（ilasm 回编缓存）。 |
| `probe.py` | 只读结构探针（节表、证书表、CLR 头、强名槽），用于与 2A 报告对账。 |

## 复跑

解释器固定为 `C:\Users\Administrator\AppData\Local\Programs\Python\Python312\python.exe`（下称 `PY`），在本目录下执行：

```bash
# 1) 归一层单元用例（26 个，约 2 秒）
PYTHONDONTWRITEBYTECODE=1 PY -m unittest -v test_authnorm

# 2) 三件真实件（约 2 分钟，含 36 MB / 23 MB IL 的 ILAsm 回编）
PYTHONDONTWRITEBYTECODE=1 PY run_real.py
#    复用 out/rebuild/ 缓存，只跑归一与负例（秒级）
PYTHONDONTWRITEBYTECODE=1 PY run_real.py --skip-rebuild

# 3) 合并草案端到端：先按下面「重建 work/patched」准备好副本，再运行
PYTHONDONTWRITEBYTECODE=1 PYTHONPYCACHEPREFIX=/tmp/authpyc PY -B run_merged.py
```

`run_merged.py` 直接导入 `work/patched/managed_il.py`，因此 `work/patched/` 必须是「候选快照 + `authnorm.py` + 本补丁」的组合。重建方法：

```bash
rm -rf work/patched && cp -r ../managed/candidate work/patched && cp authnorm.py work/patched/authnorm.py
cd work/patched && patch -p1 < ../../patch-managed_il.diff   # 或按 report.md 第 6 节手工改三处
```

## 设计要点（详见 report.md）

1. 证书覆盖层是**运输层**：只有满足「8 字节对齐、不早于任何节原始数据末尾、不早于 `SizeOfHeaders`、`offset+size` 恰在 EOF」时才剥离；每一条 `WIN_CERTIFICATE` 的长度/版本/类型/填充与 PKCS#7 `signedData` 的 DER 长度都要自洽。
2. **PE 校验和**既不在 Authenticode 哈希里，也不在强名哈希里，属于构建期字段：先按交付字节校验（0 或计算值），再归一。
3. **强名**：公钥从两侧 `Assembly` 行独立读出并比对，且与源包 `.publickey` 一致；原件必须具备 `STRONGNAMESIGNED` 和非零签名槽，签名用 `StrongNameSignatureVerificationEx` 在**剥离证书后的内容映像**上强制验证；回编件必须是延迟签名（`ILONLY`、同宽全零槽）。
4. 其余字节一律不得改动：`.text / .rsrc / .reloc / .tdata`、节表、CLI 头（除 SRM 位）、元数据、托管资源。归一账本逐字段记录 `class`（`transport_overlay` / `signature_derived` / `build_derived`）。

## 边界

- 只支持 PE32（`0x10B`）i386、16 个数据目录、CLR 头 72 字节，与 1.11 的托管档一致；PE32+ 需另加。
- 不验证 Authenticode 签名本身（不做证书链/摘要校验），只把 CMS 结构作为边界证据记录；实现内容的可信锚点是强名签名 + 与回编件的逐字节比较。
- 原型依赖 Windows（`mscoree.dll`）与 ILAsm；单元用例在这台机器上跑，非 Windows 会 skip。
