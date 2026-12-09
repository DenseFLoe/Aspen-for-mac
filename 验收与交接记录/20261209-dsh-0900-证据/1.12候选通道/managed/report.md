# Aspen 验收器 1.12 托管候选收口报告

工作区：`.local/20261209-verifier-1.12/managed/`（候选 `candidate/`、开发件 `work/`、交付 `deliveries/`）。
对照基线：现行 1.11 `tools/reverse_acceptance/`（未改动）。`candidate/verify.py` 与 1.11 逐字节一致，1.12 的行为全部经由 `managed_il` 组件启用。

## 结论

- 三件真实件均取得真实回执并整件静态通过（退出码 0）：HYSYSHelper.dll、Aspentech.EnergyAnalysis.UserInterface.dll、DevExpress.Pdf.v23.2.Core.dll。
- 现有托管回编测试由 8 个增至 9 个，全部通过。
- `candidate.diff` 已生成：`diff -ruN -x __pycache__ tools/reverse_acceptance candidate`，共 5 个文件（2 改 3 新）。
- 未联网、未上传、未改现行验收器、未写 2A、未动逐件目录。

## 1.12 相对 1.11 的改动（候选内容）

| 文件 | 性质 | 内容 |
| --- | --- | --- |
| `ManagedSemantic.cs` | 新增 | .NET 元数据语义读取器：把表行、方法体、字段初始值、清单资源投影为「名字+签名」并比较，token 重排不可见；输出 PE 事实与汇总。 |
| `managed_semantic.py` | 新增 | 调用 PowerShell 7 + `Add-Type` 加载读取器，比较原件与回编件，校验读取器吃到的原件字节。 |
| `managed_il.py` | 修改 | 新增 `PROFILE_V2 = framework48-ilasm-managed-dll-token-mapped-v1`：交付声明 `managed-il/headers.json`（16 个加载器字段）与 `version.json`（Win32 资源）；用固定 Framework ILAsm 回编、按声明修补头部，经 token 映射语义比较、强名称配对与 Win32 资源核对；另有 64 MiB 源/资源/镜像上限与 `.corflags`/`.publickey` 校验。 |
| `win32res.py` | 新增 | 解析原件 `.rsrc`、重编码 VERSIONINFO 树，核对交付声明与原件逐字节一致，并要求重建镜像不携带原生资源。 |
| `test_managed_il.py` | 修改 | 8 个原测试 + 1 个新增 v2 正反例测试。 |

## 本轮收口修复（5 处，均在候选内）

1. **TypeError（阻断回执）**：`managed_il.check` 把修补后的重建**字节**传给 `managed_semantic.check`，后者按路径处理。改为先落盘 `scratch/rebuilt-patched.dll` 再比较。
2. **调试目录归一**：原件带 PDB 调试目录（`HasDebug`）而 IL 文本无法携带。读取器改为「仅原件有、重建无」时不计差异；重建新增调试目录仍判差异。
3. **mscoree 加载器桩**：编译器产出的 .NET 原件带 `mscoree.dll!_CorDllMain` 导入，ILAsm `/nocorostub` 回编没有。`managed_il` 新增 `_loader_stub()`：唯一导入必须是该桩，否则 `inconclusive`（"beyond the mscoree loader stub"）；读取器同向归一 `HasImport`。
4. **Authenticode 显式归一**：新增 `_authenticode()` 解析 WIN_CERTIFICATE 链（安全目录是文件偏移），登记 `metrics.authenticode`；重建不得携带证书表，结构不完整判 `inconclusive`。原证书链本身不做信任验证（静态等价范围）。
5. **临时目录清理容错**：强名称校验后 mscoree 会短暂持有 `signed-original.dll`，`TemporaryDirectory` 清理抛 `WinError 5` 被误判 `inconclusive`（DevExpress.Pdf 复现）。改为 `ignore_cleanup_errors=True`，避免把已通过的校验翻成待核。

## 测试

命令（在 `candidate/` 下）：

```
python -m unittest discover -s . -p "test_managed_il*.py" -v
```

结果：`Ran 9 tests ... OK`（约 25 s；一次因杀软扫描耗时 93 s，仍全过）。

新增 `test_v2_loader_stub_accepted_and_foreign_import_rejected` 为配对正反例：

- 正例：原件导入 `mscoree.dll!_CorDllMain` + 合法 Authenticode 表 → v2 `pass`，`loader_stub=True`、`authenticode.certificates=1`。
- 负例：仅把导入描述符 DLL 名改成 `mscoree.dlx` → `inconclusive`（"beyond the mscoree loader stub"）；证书表尺寸越界 → `inconclusive`（"Authenticode ..."）。

原 8 个测试（独立回编、改方法、改资源、原件说明绑定、强名称正反例、改入口点/校验和、输入语法拒绝、资源声明）全部保留通过。

## 三件真实件回执

交付用 `work/make_delivery.py` 生成（ILDASM 反汇编 + DebuggableAttribute 恢复 + 资源 + headers/version 声明 + 说明文件），持久保存在 `deliveries/`。回执 JSON 在 `work/*-receipt-final.json`。

公共命令形态：

```
python candidate/verify.py item --original <原件> --sha256 <清单指纹> --delivery deliveries/<件> \
  --product Plus --original-path "<清单原路径>"
```

`--product` 取 2A 清单「产品」列 `Plus`（不是「本机产品归属」）。

| 件 | 退出码 | status / basis | 交付目录 SHA-256 | 文件数 | 架构 | 汇编版本 | 方法/资源 | Win32 | Authenticode / 强名称 |
| --- | --- | --- | --- | --- | --- | --- | --- | --- | --- |
| HYSYSHelper.dll | 0 | pass / managed_il_equivalent_rebuild | `74e8ca4c…aafb5e` | 7 | pe32+ | 41.0.0.0 | 531 / 0 | pass | 1 张证书归一 / 未签名 |
| Aspentech.EnergyAnalysis.UserInterface.dll | 0 | pass / managed_il_equivalent_rebuild | `7224dd51…324fc65` | 11 | pe32 | 41.0.0.0 | 2787 / 2 | pass | 1 张证书归一 / 未签名 |
| DevExpress.Pdf.v23.2.Core.dll | 0 | pass / managed_il_equivalent_rebuild | `a5e95f22…55655994` | 15 | pe32 | 23.2.4.0 | 19174 / 4 | pass | 1 张证书归一 / 强名称原件可验证，回编延迟签名空槽 |

共同归一差异（`metrics.normalized`）：COFF 时间戳、模块 MVID、PE 校验和（原件有值/重建 0）、调试目录（HYSYSHelper/EA 28 字节、DevExpress 84 字节 → 0）。语义比较：表/方法/字段初始值差异均为 0。

HYSYSHelper 收口前的真实失败链（供复现参考）：`delivery_directory_unavailable`（交付在临时目录被清）→ `TypeError`（bytes 传给 Path）→ `HasDebug` 语义差异 → 说明文件 `Product` 与 `--product` 不一致 → 通过。

## 复跑方式

```
PY="C:/Users/Administrator/AppData/Local/Programs/Python/Python312/python.exe"
cd .local/20261209-verifier-1.12/managed
"$PY" work/make_delivery.py "C:/Program Files/AspenTech/Converter V15.0/HYSYSHelper.dll" \
  deliveries/HYSYSHelper Plus "[ProgramFiles64Folder]/AspenTech/Converter V15.0/HYSYSHelper.dll"
"$PY" candidate/verify.py item --original "C:/Program Files/AspenTech/Converter V15.0/HYSYSHelper.dll" \
  --sha256 af935b81f53c1ee8fea2df38345d429437af1b3ce77374259735c63970a76aab \
  --delivery deliveries/HYSYSHelper --product Plus \
  --original-path "[ProgramFiles64Folder]/AspenTech/Converter V15.0/HYSYSHelper.dll"
```

其余两件同形：SHA-256 `1f5eb458…de3747`（`deliveries/EnergyAnalysis`）、`665edb93…7e77`（`deliveries/DevExpressPdf`）。DevExpress.Pdf 回编+比较约 3 分钟。

## 仍不支持 / 边界

1. **原生导入**：只接受唯一的 `mscoree.dll!_CorDllMain` 加载器桩；任何其它导入（含延迟导入）判 `inconclusive`。重建自身带导入、调试目录或 Authenticode 表一律拒绝。
2. **Authenticode**：只做结构解析与归一记录，不验证证书链/时间戳/吊销；`inconclusive` 仅用于结构不完整。1.11 legacy 路线仍直接拒绝带 Authenticode 的映像。
3. **强名称**：需要原始签名可被 `StrongNameSignatureVerificationEx` 验证、交付含匹配 `.publickey`、重建为同长度全零延迟签名槽；任一不满足即待核。
4. **Win32 资源**：仅 `version.json` 声明的资源树，要求与原件目录项/载荷/布局/偏移逐项一致且重建不携带 `.rsrc`；未实测非 VERSIONINFO 资源（如 RT_MANIFEST）的声明生成。
5. **构建输入**：`headers.json` 必须恰好 16 字段且 PE32/PE32+、machine/magic 与原件一致，subsystem 2/3，对齐 ≥0x200；无 `headers.json` 时退回 1.11 同布局路线（不支持调试目录、加载器桩、Authenticode）。
6. **限额与语法**：源/资源/镜像各 64 MiB，行数与行宽上限；`.line`/`.emitbyte`/`.export`/`.tls` 等指令拒绝，`.module` 必须等于原文件名，`.mresource` 仅接受外部文件声明，内嵌 body 拒绝，跨模块引用必须被 P/Invoke 使用。
7. **环境**：需要 Windows Framework 固定 ILAsm 四件与 PowerShell 7.2+；读取器随候选分发，不联网。32 位原件按 pe32，64 位按 pe32+（`/pe64 /x64`）。

## 交付物

- 候选：`.local/20261209-verifier-1.12/managed/candidate/`
- 差异：`.local/20261209-verifier-1.12/managed/candidate.diff`
- 交付与回执：`.local/20261209-verifier-1.12/managed/deliveries/`、`work/{hysys,ea,pdf}-receipt-final.json`
- 本报告：`.local/20261209-verifier-1.12/managed/report.md`
