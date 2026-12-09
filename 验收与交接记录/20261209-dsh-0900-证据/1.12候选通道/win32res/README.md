# Win32 VERSIONINFO 进入 ilasm 回编件（1.12 托管通道）

本目录是 1.12 静态验收器「托管 IL（ilasm）通道如何带上 Win32 资源」的独立验证工装。
只读原件与 2A 阶段成果，不改现行验收器、不改 `.local/20261209-verifier-1.12/` 下候选、不写 2A、不上传。

## 结论一句话

`/resource:` 在本机可用；`0x80070714` 只由**损坏/截断/追加字节的 `.res`** 触发，不是路径、语法或版本问题。
用 prep 交付里的两份 `.res` 回编，回编件的 RT_VERSION 叶与原件**逐字节一致**（946 B / 1176 B）。

## 目录

| 路径 | 内容 |
| --- | --- |
| `scripts/win32res_lib.py` | `.res` 解析、PE 资源叶读取、VERSIONINFO 字段展开、两镜像资源对照 |
| `scripts/probe_ilasm.py` | 复现 20 组 `/resource:` 调用（含损坏 `.res`、Git Bash、cmd.exe、`\\?\`） |
| `scripts/e2e.py` | 单件端到端：`.res` → ilasm → RT_VERSION 逐字节核对 |
| `scripts/run_all.py` | 一次跑完 probe + 两件 E2E + 负例，汇总 `out/summary.json` |
| `tests/test_win32res.py` | 9 例 unittest（解析、叶一致、负例、选项拼写、单资源限制） |
| `out/probe.json` | 20 组探测结果（`unexpected=0`） |
| `out/e2e-WebSearchObjects.json`、`out/e2e-Infragistics.json` | 两件端到端回执 |
| `out/summary.json` | 汇总 |
| `neg/` | 负例：改一个 VERSIONINFO 字节的 `.res` 与检出回执 |
| `report.md` | 根因、工具、路线评估、合并位置与验收规则全文 |

## 复跑

```bash
PY="C:/Users/Administrator/AppData/Local/Programs/Python/Python312/python.exe"
cd ".local/20261209-verifier-1.12/win32res"

"$PY" scripts/run_all.py                     # 退出码 0 = probe 无意外 + 两件 pass + 负例检出
"$PY" -m unittest discover -s tests -v       # 9 例
"$PY" scripts/e2e.py --original "<原件>" --delivery "<prep 目录>" --json out/x.json
"$PY" scripts/probe_ilasm.py --res <某.res> --json out/probe.json
```

`ASPEN_ILASM` 可覆盖 ilasm 路径（默认 `C:\Windows\Microsoft.NET\Framework64\v4.0.30319\ilasm.exe`）。

## 实测要点

- `/resource:x.res`、`-resource=x.res`、`/RESOURCE=`、绝对路径、子目录相对路径、`\\?\` 前缀全部成功；输出均含 `.text/.rsrc/.reloc`。
- 一个程序集**只能有一个** `/resource:`，第二个被跳过并警告 `Multiple resource files not allowed`。
- `.res` 截断 40 B、追加 8 个 NUL、砍半 → `0x80070714`；空文件 → `0x800703EE`；文件不存在 → `0x80070002`。
- Git Bash 直接调会把 `/quiet`、`/dll`、`/resource:…` 改写成 `C:/Program Files/Git/...`（`MSYS_NO_PATHCONV=1` 可解）。
- 批处理 `%CD%` 在非 ASCII 目录是 OEM 编码，ilasm 打不开；验收器的 ASCII 临时目录不受影响。
- `ilasm` 的调用环境缺 `SystemRoot/WINDIR` 时报 `0x8009001D`（“DLL 初始化失败”），与本问题无关的假线索。
- 两件回编件的 `.rsrc` 与原件只在第 73 字节（数据项 RVA 高字节）不同，原因是 `.text` 尺寸不同导致节 RVA 位移；资源叶完全一致。

## 合并到 1.12 的位置

> `.local/20261209-verifier-1.12/managed/candidate/` 是与现行验收器同构的只读副本；改动落在现行 `逐文件逆向重建工具/静态验收/`，再走候选同步，不直接改候选。

1. `逐文件逆向重建工具/静态验收/managed_il.py`
   - `_inputs()`（1.11 第 219 行起）：放行 `managed-il/win32/`，只接受一个 `<名字>.res`，字节读数并入 `inputs_sha256`。
   - `check()`（第 291 行起）：把 `.res` 复制进临时目录，ilasm 命令行（第 314 行）加 `/resource:<名字>.res`；构建后做资源叶三等核对。
   - `PINNED`（第 29 行）不改：资源转换器在 `mscorpe.dll` 内，实测不依赖外部 `cvtres.exe`。
2. `逐文件逆向重建工具/静态验收/README.md` 中 IL 配置段（1.11 第 71 行）：写入 `win32/<名字>.res` 输入规则与“单文件承载全部 Win32 资源”的约束。
3. 复核链：`逐文件逆向重建工具/静态验收` 的 `test_managed_il.py` 增补资源正/负例；本目录 `tests/test_win32res.py` 可直接作为夹具来源。

详见 `report.md` 第 6 节（含代码骨架与验收规则措辞）。
