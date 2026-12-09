# Win32 VERSIONINFO 进入 ilasm 回编件：根因、工具、路线与端到端结果

- 轮次：`.local/20261209-verifier-1.12/win32res/`
- 目标：解决静态验收器 1.12 托管（ilasm）通道无法携带 Win32 资源（RT_VERSION）的阻塞
- 边界：只读原件与 2A 阶段成果；未改现行验收器、未改 `managed|native|coff` 候选、未写 2A、未上传、全程离线
- 运行环境：Windows Server 2022（10.0.20348）、Python 3.12.10、ilasm 4.8.4161.0、pefile 2024.8.26

---

## 1. 复现与根因：`0x80070714` 不是能力缺失

### 1.1 现状复核

用 prep 交付里的两份 `.res` 直接喂本机 ilasm，**两件都成功**（`out/probe.json`、`out/e2e-*.json`）。
所以「本机 ilasm 用 `/resource:` 一律失败」这一前提不成立，需要把失败条件精确化。

### 1.2 20 组探测（`scripts/probe_ilasm.py --res <prep .res>`；下表为关键组，完整 20 组见 `out/probe.json`）

| 调用 | 结果 | 退出码 | 说明 |
| --- | --- | --- | --- |
| `-resource=good.res` | ok | 0 | 短横线形式，可用 |
| `/resource:good.res` | ok | 0 | 正斜线形式，可用 |
| `/RESOURCE=good.res` | ok | 0 | 大小写与 `=` 均不敏感 |
| `/resource:C:\…\good.res`（绝对、含中文与空格） | ok | 0 | Unicode 路径经 Python `subprocess` 传入正常 |
| `/resource:w/good.res`（子目录相对） | ok | 0 | 可用 |
| 两个 `/resource:` | ok | 0 | 第二个被跳过：`Multiple resource files not allowed` |
| `/resource:\\?\C:\…` | ok | 0 | 扩展前缀不必要但可用 |
| `.res` 不存在 | fail | 1 | `0x80070002`（文件未找到） |
| 截断 40 B | fail | 1 | **`0x80070714`** + `CVTRES : fatal error CVT1103: cannot read file` |
| 追加 8 个 NUL | fail | 1 | **`0x80070714`** + `CVTRES : fatal error CVT1107: … is corrupt` |
| 砍半 | fail | 1 | **`0x80070714`** + `CVT1103` |
| 空文件 | fail | 1 | `0x800703EE`（`ERROR_INVALID_DATA`） |
| Git Bash 直调（无 `MSYS_NO_PATHCONV`） | 伪失败 | 1 | `/quiet`、`/dll` 被 MSYS 改写成 `C:/Program Files/Git/quiet.il` |
| Git Bash + `MSYS_NO_PATHCONV=1` | ok | 0 | 正确的 shell 用法 |
| cmd.exe 批处理、`%CD%` 含中文 | 伪失败 | 1 | `%CD%` 走 OEM 代码页，ilasm 打不开（ASCII 临时目录不受影响） |

### 1.3 根因判定

`0x80070714` = `HRESULT_FROM_WIN32(1812)`，由 ilasm 自带的资源转换器返回：

- 转换器逻辑在 `mscorpe.dll` 内（错误文本前缀 `CVTRES` 来自消息库 `mscorrc.dll`；`clr.dll`/`mscorpehost.dll` 里也只有 `cvtres` 字样）。
- 实测：把 `Framework64\v4.0.30319` 目录硬链接成副本、**删掉副本里的 `cvtres.exe`**，`/resource:` 仍成功，且叶字节哈希与原件一致 → 不依赖外部 `cvtres.exe`。
- 触发条件只有一个：`.res` 内部声明的 `headerSize+dataSize` 与实际文件长度不自洽（截断、追加、砍半）。缺文件是 `0x80070002`，空文件是 `0x800703EE`，都不报 1812。

**结论：`0x80070714` 是 `.res` 完整性错误，不是路径转换、`.res` 格式版本、ilasm 版本或选项语法问题。** 典型的真实成因是交付/搬运环节把 `.res` 当文本处理（CRLF 重写、追加换行）、用截断副本或把 `.rsrc` 段当 `.res` 喂入。本次两份 prep `.res` 结构完整（见 §5 的解析），可直接使用。

另附一个无关但会误导排查的现象：给 ilasm 的精简环境缺少 `SystemRoot/WINDIR` 时返回 `0x8009001D`（“DLL 初始化失败”），发生在写输出阶段；验收器现有 env 构造（显式 `SystemDrive/SystemRoot/WINDIR/TEMP/TMP`）实测可用。

---

## 2. 本机可用工具

| 工具 | 位置 | 版本 | 结论 |
| --- | --- | --- | --- |
| `ilasm.exe` | `C:\Windows\Microsoft.NET\Framework64\v4.0.30319` | 4.8.4161.0，SHA-256 `486be223…` | 已固定；`/resource:` 可用 |
| `mscorpe.dll` / `mscorpehost.dll` | 同上 | — | 资源转换器内含于 `mscorpe.dll` |
| `cvtres.exe` | `Framework(64)\v4.0.30319`、`v2.0.50727` | 14.10.25028.0 | **可用作独立校验器**：能解析的 `.res` 与 ilasm 一致，截断件报 `CVT1103`。ilasm 不依赖它 |
| `csc.exe` | `Framework64\v4.0.30319` | 4.8.4161.0 | 可用于对照实验（§4.1） |
| `rc.exe` | 未安装 | — | 本机无 Windows SDK / VS，无法从 `.rc` 生成 `.res`；不需要 |
| `link.exe` | 仅 `C:\Program Files\Git\usr\bin\link.exe`（coreutils，非 MS 链接器） | — | 无法重链接；不需要 |
| `ildasm.exe` | PATH/SDK 中不存在 | — | prep 的 `.res` 由项目外部 ildasm 6.0.0 导出，本次直接复用 |
| `ilspycmd` | `tool/托管逆向工具/` | 8.2.0 / 9.1 | 仅反编译，不产 `.res` |

要点：**不需要 `rc.exe`/`link.exe`**。`.res` 已随 prep 交付；需要校验时用 `cvtres.exe`。

---

## 3. 两条替代路线的评估

### 3.1 先看 `/resource:` 到底能复现到什么程度

对照实验（同机、同 `.res`、同工具代）：`csc /win32res:a.res` 生成的 `csc.dll` 与 `ilasm /resource:a.res` 生成的 `minres.dll`，`.rsrc` 段**逐字节相同**（同为 1536 B raw，`VirtualSize=0x410`），差异只在 `.text`（C# 方法体 vs 手写 IL）。

两件真实件回编后：

| 件 | RT_VERSION 叶 | `.rsrc` raw | `.rsrc` VirtualSize |
| --- | --- | --- | --- |
| WebSearchObjects.dll | 946 B 全等（`77592d71…`） | 1536 B，仅第 73 字节不同 | 原件 0x40C / 回编 0x410 |
| Infragistics4.Documents.Excel.v15.1.dll | 1176 B 全等（`3c02d82e…`） | 4096 B，仅第 73 字节不同 | 一致 0x4F0 |

- 第 73 字节（段内 0x49）是 `IMAGE_RESOURCE_DATA_ENTRY.OffsetToData` 的高字节：整段 RVA 随 `.text` 尺寸变化，属正常位移，不是内容差异。
- WebSearchObjects 的 `0x40C` 是原件写入方（Agile.NET 保护器）按 4 字节对齐裁掉，`csc`/`ilasm` 都按 8 字节给 `0x410`。这是**写入方差异**，不是 ilasm 缺陷。

### 3.2 路线 A：后处理把原件 `.rsrc` 当数据写进回编 PE

机制可行（追加节、改 `SizeOfImage`、资源目录、`CheckSum`、节表对齐），但**不推荐**：

1. **多余**：`/resource:` 已能逐字节产出 `.rsrc`（§3.1 对照实验），手工重写是把 ilasm 已经做对的事再做一遍。
2. **破坏证据链**：回编件不再是“固定工具链的确定性输出”，而是“ilasm 输出 + 自制 PE 改写器”，验收器要额外固定改写器版本，并解释它对校验和/节表的所有编辑。
3. **解决不了真正的阻塞**：两件的 `.text` 本就不一致（元数据行序、Authenticode 追加块、强名称槽），整 PE 同布局仍然不成立；`.rsrc` 注入对“能不能判通过”没有增量。
4. 风险面大：节表空间、`\\?\` 长路径、RVA 修正、校验和重算，任一处出错都会产出比缺资源更糟的“像原件但有暗伤”的 PE。

结论：A 仅作为“未来 ilasm 失去 `/resource:`”的备案，不进 1.12。

### 3.3 路线 B：把 Win32 资源从同布局字节中剥离，作为独立内容证据

这是**必须采纳的验收规则**，因为：

- 两件真实件的整 PE 同布局本就不成立（现有 1.12 已记录的元数据重排/Authenticode 缺口）；
- 归一化字段（时间戳、MVID、签名槽）不可能覆盖资源内容，若不同时核对，候选完全可以丢 `.rsrc` 而“通过”；
- 项目里已有现成实现：`静态验收/pe_resources.py`（逐叶键/码页/大小/RVA/指纹，`_rows()` 给出原始叶字节）与 `version_resource.py`（从 JSON 重建 VERSIONINFO 并逐字节比较）。托管通道直接复用即可，无需新写解析器。

### 3.4 推荐路线（组合）

**主路线：ilasm `/resource:` 原生通道 + B 式内容证据；不采用 A。**

1. 交付新增 `managed-il/win32/<原文件名>.res`，**恰好一个文件**（ilasm 只接受一个 `/resource:`，ildasm 也是整件导出一个 `.res`）。
2. 验收器把它复制进临时目录，ilasm 命令行追加 `/resource:<原文件名>.res`，并按输入文件计算 SHA-256 入 `inputs_sha256`。
3. 构建后做三重核对（任一不成立即 fail，不得降级为 inconclusive）：
   - `parse(.res)` 的叶集合 == 原件叶集合（键 + 字节）；
   - 回编件叶集合 == 原件叶集合（键 + 字节）；
   - 原件有 Win32 资源而交付无 `win32/*.res` → `win32_resource_missing`。
4. `.rsrc` 仍参与整 PE 同布局字节比较，**不额外归一化**：当 `.text` 能对齐时 `.rsrc` 自然一致（对照实验已证）；不能对齐的件本来就因布局差异失败，资源证据只负责“内容没被掉包”。
5. 对 `.rsrc VirtualSize` 的 4/8 字节对齐差异（WebSearchObjects 型）单独登记为已知布局差异，不并入时间戳/MVID 归一化，避免把内容证据变成布局豁免。

---

## 4. 端到端验证

### 4.1 对照实验（csc ↔ ilasm，同 `.res`）

```
csc.exe /nologo /target:library /win32res:a.res /out:csc.dll t.cs        # 3584 B
ilasm.exe /quiet /dll /output:minres.dll /resource:a.res min.il          # 3072 B
=> .rsrc 段：csc 1536 B == ilasm 1536 B，VirtualSize 均 0x410，逐字节相同
```

### 4.2 WebSearchObjects.dll

```
ilasm.exe /quiet /dll /output:result.dll /resource:WebSearchObjects.res source.il
```

| 项 | 值 |
| --- | --- |
| 原件 | `C:\Program Files\AspenTech\AprSystem V15.0\GUI\Xeq\WebSearchObjects.dll`，5,452,840 B，SHA-256 `f82fd74a…` |
| `.res` | 1,012 B，`a4de566d…`；解析出 1 叶：type 16 / name 1 / lang 0，载荷 946 B，`77592d71…` |
| `.res` 载荷 == 原件叶 | 是 |
| 回编 | 5,433,856 B，退出码 0 |
| 回编件 RT_VERSION | 946 B，SHA-256 `77592d71cb5b5f8aa2b7ad28282627025251c8a431f3acdaddc815d72f4bbf75`，与原件**逐字节一致** |
| `.rsrc` | raw 1536 B，仅段内 0x49 不同（节 RVA 位移）；VirtualSize 原件 0x40C / 回编 0x410 |
| 判定 | `out/e2e-WebSearchObjects.json` → `verdict: pass` |

### 4.3 Infragistics4.Documents.Excel.v15.1.dll

| 项 | 值 |
| --- | --- |
| 原件 | `C:\Program Files\AspenTech\AMSystem V15.0\Bin\Infragistics4.Documents.Excel.v15.1.dll`，2,205,736 B，SHA-256 `c3544607…` |
| `.res` | 1,240 B，`69b71cb9…`；1 叶：type 16 / name 1 / lang 0，载荷 1,176 B，`3c02d82e…` |
| `.res` 载荷 == 原件叶 | 是 |
| 回编 | 2,191,360 B，退出码 0 |
| 回编件 RT_VERSION | 1,176 B，`3c02d82ebdb1567b4ab5fd16db47fa29550a68e0a9f5a30634631de5c4975b0a`，与原件**逐字节一致** |
| `.rsrc` | raw 4096 B，仅段内 0x49 不同；VirtualSize 均 0x4F0 |
| 判定 | `out/e2e-Infragistics.json` → `verdict: pass` |

### 4.4 负例（改一个 VERSIONINFO 字节）

```
neg/WebSearchObjects.versioninfo-mutated.res   # .res 偏移 0x1e8：'1' -> '9'（FileVersion 15.0.0.0）
                                               # 载荷起点 0x40，故叶内偏移 0x1a8
```

| 项 | 值 |
| --- | --- |
| 检出 | `version_byte_differences == [424]`（0x1a8），恰好一个字节 |
| 判定 | `verdict: fail`（见 `neg/mutation.json`） |
| 复跑 | `tests/test_win32res.py::EndToEndTest::test_single_byte_change_is_detected` |

同时负例证明：结构合法的 `.res` 不会触发 `0x80070714`，只有内容差异被内容核对捕获——两条判据互不替代。

---

## 5. `.res` 结构（验收器需要知道的最小事实）

```
+0x00 DWORD dataSize = 0
+0x04 DWORD headerSize = 0x20
+0x08 WORD 0xFFFF, WORD 0, WORD 0xFFFF, WORD 0, 16×0      ; 固定前缀
+0x20 条目: DWORD dataSize, DWORD headerSize,
            type 序号(0xFFFF,id) 或 UTF-16 名, name 同左,
            余下至 headerSize 为 0, 之后 dataSize 字节载荷, 条目按 4 字节对齐
```

- 两份 `.res` 均为单条目（RT_VERSION/1/0），条目头 0x20，载荷起点 0x40，尾部 2 字节对齐填充。
- 语言不进入条目（ildasm 输出单语言），验收按 lang 0 记录；多语言 `.res` 不在当前输入域内。
- `scripts/win32res_lib.py` 对「页尾 >3 字节残留、残留非零、条目越界」一律报错，与 ilasm 的拒绝条件对齐（负例覆盖）。

---

## 6. 合并到 1.12 的位置

### 6.1 `逐文件逆向重建工具/静态验收/managed_il.py`

> 行号以现行（1.11）源码为准；`.local/20261209-verifier-1.12/managed/candidate/managed_il.py` 是与现行同构的只读副本，
> 本次**不直接改候选**。合并在现行 `静态验收/` 落地后，再由候选同步流程刷新副本并重跑本目录工装。

| 位置（1.11 行号） | 改动 |
| --- | --- |
| `PROFILE`（26） | 不改；仍是 `framework48-ilasm-pe32-managed-dll-same-layout-v1` |
| `PINNED`（29） | 不改（转换器在 `mscorpe.dll`，无需加 `cvtres.exe`） |
| `_inputs()`（219） | 目录遍历放行 `win32/`；要求其中恰好一个非 `.md` 的 `.res`；读取上限沿用 `MAX_RESOURCES` |
| `check()`（291） | 接收 `.res`，`inputs_sha256` 记 `managed-il/win32/<名>.res`，写入临时目录；ilasm 参数加 `/resource:<名>.res` |
| `check()` 构建后 | 新增叶三元核对（§3.4 第 3 条），`win32_resource_missing` / `win32_resource_bytes` 两个 finding |
| 文档注释（1–6 行） | “唯一文件输入是 `.mresource` 声明的 `resources/`”改为同时说明 `win32/*.res` |

代码骨架（与现有风格一致，异常一律 `Unsupported` → `managed_il_proof_unavailable`）：

```python
WIN32 = re.compile(r"win32/[^/]+\.res")

# _inputs(...) 内：
win32 = root / "win32"
res = None
if win32.exists():
    entries = [p for p in win32.iterdir() if p.name != ".md"]
    if len(entries) != 1 or not _regular(entries[0], False) or entries[0].suffix.lower() != ".res":
        raise Unsupported("expected exactly one win32/<name>.res")
    res = (entries[0].name, _read(entries[0], MAX_RESOURCES))
return raw, code, resources, public_key, res

# check(...) 内，构建前：
if res is not None:
    hashes["managed-il/win32/" + res[0]] = _sha(res[1])
    (scratch / res[0]).write_bytes(res[1])
argv = [str(FRAMEWORK / "ilasm.exe"), "/quiet", "/dll", "/output:result.dll"]
if res is not None:
    argv.append("/resource:" + res[0])
argv.append("source.il")

# 构建后：资源叶三等核对（复用 pe_resources._rows 读原件，_res_leaves 读 .res）
want = pe_resources._rows(original)          # {(type,name,lang): (rva,len,codepage,sha,raw)}
got = pe_resources._rows(rebuilt)
if res is None and want:
    result["status"] = "fail"
    result["findings"].append({"code": "win32_resource_missing"})
elif res is not None:
    if _res_leaves(res[1]) != {k: v[4] for k, v in want.items()}:
        raise Unsupported("delivered .res does not reproduce the original Win32 resources")
    if {k: v[4] for k, v in got.items()} != {k: v[4] for k, v in want.items()}:
        result["status"] = "fail"
        result["findings"].append({"code": "win32_resource_bytes"})
```

### 6.2 `逐文件逆向重建工具/静态验收/README.md`（IL 配置段，1.11 第 71 行）

建议措辞（接在 `.mresource` 说明之后）：

> Win32 资源用 `win32/<原文件名>.res` 交付，**恰好一个文件**，内容为 ildasm 导出的完整 `.res`；ilasm 以 `/resource:` 注入。验收器用固定版本 ILAsm 回编，并核对：交付 `.res` 的每个资源叶与原件逐字节一致、回编件的每个资源叶与原件逐字节一致；原件带 Win32 资源而交付缺 `win32/*.res` 记为失败。`.rsrc` 段仍参与整 PE 同布局字节比较，不单独归一化；节表尺寸因写入方 4/8 字节对齐不同而异的件，登记为已知布局差异。

### 6.3 复核链

- `静态验收/test_managed_il.py`：补 3 例（有 `.res` 正例、缺 `.res` 负例、改一个 VERSIONINFO 字节负例），期望回执与本目录 `out/`、`neg/` 对齐。
- 本目录 `tests/test_win32res.py` 可直接作为夹具来源；`scripts/e2e.py` 的 `--keep` 可保留中间 `result.dll` 供人工复核。

---

## 7. 限制与遗留

- 两件真实件在现有 `same-layout` 口径下**仍不会通过**（`.text` 尺寸 0x5301B0→0x52DE44、0x214214→0x213A94，含元数据重排与 10,280 B Authenticode 追加块）。本次只解决“资源能不能带进去并逐字节核对”，不解决元数据行序与签名块；那些属 1.12 既有缺口。
- 语言字段：`.res` 条目不含语言，`ildasm` 输出按 lang 0；多语言 Win32 资源件需另立输入域。
- `rc.exe` 缺失：若将来要从 `.rc` 重新生成 `.res`，本机不具备条件；`.res` 由 ildasm 导出即可，不影响当前路线。
- WebSearchObjects 的 `.rsrc VirtualSize` 差异（0x40C）来自原写入方，不可由 ilasm 复现；如 1.12 要为混淆件放开布局，需单列规则，不得改动资源内容核对。
- 本次所有探测均在本机 Windows + Framework64 4.8.4161.0 上完成，换机需按 `PINNED` 复核 ilasm/mscorpe 指纹。

---

## 8. 复跑命令

```bash
PY="C:/Users/Administrator/AppData/Local/Programs/Python/Python312/python.exe"
cd ".local/20261209-verifier-1.12/win32res"

"$PY" scripts/run_all.py                 # probe + 两件 E2E + 负例，退出码 0
"$PY" -m unittest discover -s tests -v   # 9 例全 OK

"$PY" scripts/e2e.py \
  --original "C:\Program Files\AspenTech\AprSystem V15.0\GUI\Xeq\WebSearchObjects.dll" \
  --delivery "C:\Users\Administrator\Desktop\Aspen 逆向\逐文件逆向成果（2A）\WebSearchObjects.dll\逆向成果\阶段成果\20261209-dsh-0900-managed-il-prep" \
  --json out/e2e-WebSearchObjects.json
```

产物：`out/probe.json`、`out/e2e-WebSearchObjects.json`、`out/e2e-Infragistics.json`、`out/summary.json`、`neg/mutation.json`。
