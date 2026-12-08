# 托管版式配方生成 SOP（managed-layout/2）

入口：`router/managed/build_recipe.py`；负向自检：`router/managed/selfcheck.py`。
本文件记录 2026-11-26 05:xx 的实测口径；逐件数字见 `router/managed/recipe-proof.json`。

## 1. 定位与输入

配方（`layout-recipe.json`）只记录「原件相对编译候选的版式差异」，不是源码。
生成器接受三个输入：

| 输入 | 说明 |
|---|---|
| `--original` | 本机安装原件（只读） |
| `--compiled` | 与源码归档对应、用 build-plan 固定工具链编译出的**未签名**候选 |
| `--package` / `--recipe` | 已独立验收的旧配方，仅取 `verified_methods`（方法配对属 IL 差异赛道） |

生成器**独立重算**其余全部字段，并逐项校验方法映射（token 在 MethodDef 表中、
RVA 与当前 PE 一致、原件体哈希一致、候选体重发后与原件体逐字节一致）。
任何一项不满足即 `RecipeError`，不产出配方。

## 2. 四个缺口的落点

### 2.1 MethodDef RVA 别名

- 从原件 `#~` 的 MethodDef（0x06）表读全部行的 RVA，按 RVA 分组；`count>=2` 即别名组。
- 记录每组 `{rva,count,tokens,bytes,body_sha256}`，并给出
  `redundant_methoddef_rows` 与 `bytes_saved_by_aliasing`。
- `verified_methods` 仍按 **token 逐条**保留（ECMA 表语义需要每一行）；
  回放时同一目标区间只写一次，重复写入不同字节即拒绝。
- 实测 a9986d70：2 组（RVA 8637×13、RVA 18448×6），17 条冗余，136 B。

### 2.2 `#~`/`#Blob`/`#GUID`/`#US` 保留策略

`metadata_streams` 记录：

- 五流 `offset/size/sha256`（`#~ #Strings #US #GUID #Blob`）；
- `#~` 的行数表、heap_sizes、valid mask；
- `#GUID` 的 MVID；
- `#US` 的用户字符串项数（按压缩长度逐项走到堆尾，必须恰好结束）；
- `#Blob` 中 Assembly.PublicKey 的索引与哈希；
- 保留裁定 `retention.policy = retain_original_streams_verbatim`，四流逐条写明
  「沿用原件、不重新序列化」。

回放层（`token_replay.reproduce`）用 `original-build/clr-metadata.bin` 整段替换
编译器元数据，因此四流天然逐字节保留；配方中的逐流指纹用于独立核验与负向用例。

### 2.3 managed_resources 清单

- 遍历原件 ManifestResource（0x28）表；`Implementation==0` 为嵌入资源。
- 数据位置 = CLR 资源段 RVA + `Offset`：前 4 字节为长度，随后是 `.mresource` 数据。
- 逐项记录 `name/offset/size/sha256/flags/visibility/member`；
  `member = resources/resource-N.bin`，同时写回 build-plan 的
  `build_input_sha256` 与 `managed_resources`（供 `/resource:file,name,public|private`）。
- 聚合值仍写 `recipe.managed_resources = {rva,bytes,sha256}`，供回放校验编译器资源段。
- 实测 006d4d13：2 项，1113 B（sha `95d715f2…`）、526 B（sha `f80a629f…`）。

### 2.4 从原件 #Blob 还原 assembly-public-key.snk

- 读 Assembly（0x20）表第 1 行 PublicKey 列（第 6 列）的 blob 索引，按 #Blob 压缩长度
  取出原始公钥字节。
- 原样写 `build/assembly-public-key.snk`，并在 build-plan 写
  `assembly_public_key = {source, member, sha256, bytes, blob_index}` 与
  `build_input_sha256[build/assembly-public-key.snk]`；回放脚本据此加
  `/publicsign+ /keyfile:`。
- 实测 006d4d13：160 B，sha `fb873096…`，与既有归档
  `build/assembly-public-key.snk` **完全一致**（独立互证）。

## 3. 回放与验收

```bash
PYTHONPATH="<repo>/.local/aspen-acceptance-work/deps" PYTHONIOENCODING=utf-8 \
py -3 router/managed/build_recipe.py \
  --original <原件> --compiled <候选> --package <旧包> \
  --out router/managed/proof-<sha8> \
  --scripts <含 token_replay.py/replay.py/pe_layout.py 的目录> \
  --emit-package router/managed/proof-<sha8>/package.vN.zip \
  --expect-sha256 <原件 sha256> --verify
```

`--verify` 在 `<out>/verify/replay` 净室重编译并回放，日志留在
`<out>/verify/replay.log`，结果与原件逐字节比较；`recipe-report.json` 记录
`replay_exit / rebuilt_sha256 / byte_identical`。

注意：回放入口是 `token_replay.py`（整段替换原始元数据），不是旧格式的 `replay.py`。

## 4. 负向自检（`selfcheck.py`）

| 用例 | 期望 |
|---|---|
| resource-tamper | 改资源成员 1 字节并同步 plan 指纹 → 拒绝 |
| snk-tamper | 改 snk 1 字节并同步 plan 指纹 → 拒绝 |
| metadata-tamper | 改 clr-metadata.bin 1 字节 → 拒绝 |
| alias-conflict | 把方法 original_rva 指向别的体 → 拒绝 |
| method-body-tamper | 改 body_sha256 → 拒绝 |
| unique-drop | 删一条带令牌重定位的方法 → 拒绝 |
| shared-alias-drop | 删别名组内一行 → **仍逐字节一致**（观察项：别名行是表语义所需，字节层冗余） |

## 5. 边界

- 只接受 IL-only、可选 x86 引导、单一 MVID、五流齐全的程序集；含原生数据走 native 赛道。
- 方法配对不做二次推导：必须来自已验收配方/差异报告，生成器只做校验。
- 源码形态差（缺 `.override`、事件访问器、编译器参数差异等）不在本工具范围。
- 生成器不改写原件、不改写旧归档；新包一律新版本文件名。
