# 托管逐件摘要应显示嵌入互操作类型的身份核对范围

使用 `/link` 回编 `WpfPLConvergence.dll` 时，需要分别核对方法实现和嵌入 COM 类型的等效身份。现有方法对照入口 `router/managed/replay-v1/compare_methods2.py` 只解析 `.method` 块。 `tools/aspen_work_summary.py show` 会展示该入口的 `full_equal` 与 `body_equal`，可以补充这一结果的实际覆盖范围与未检查项。

## 实测

两份合成 IL 都含有同一个带无体声明的嵌入接口，保留 `TypeIdentifierAttribute` 和方法签名，仅将类型级 `GuidAttribute` 的头一个字符由 `D` 改为 `A`。对照组使用同一份 IL。旧比较器两组均退出 `0`，都报告 `full_equal=1`、`body_equal=1`、`differ=0`，两份 JSON 报告的 SHA-256 同为 `b609f15e7a80a523c6c798a3311ae173de6e5678491cbc59215f43bf3e68371d`。摘要命令也显示零条差异。这里的 `body_equal` 统计还包含这项无体声明。

将随草案附上的 `reproduce_type_identity.py` 放在项目根目录后运行以下命令。

```powershell
$comparator = '.local/high-level-rebuild-20261125/router/managed/replay-v1/compare_methods2.py'
$out = Join-Path (Get-Location) ('type-identity-check-' + [guid]::NewGuid().ToString('N'))
python -B -X utf8 reproduce_type_identity.py $comparator $out
python -B -X utf8 tools/aspen_work_summary.py show (Join-Path $out 'guid_modified.json') --examples 3
```

`measurement.json` 含两组输入、报告和比较器 SHA-256。复现脚本只生成合成 IL，公开复现无需 Aspen 原件或本机安装依赖。

## 预期

- 保留方法文本摘要，将带 RVA 的方法体和无体声明分别计数，并在摘要中明确类型级身份的检查状态。
- 对适用的嵌入 COM 类型按类型定义核对 `TypeIdentifierAttribute` 与 `GuidAttribute` 的解码参数及来源身份。遇到未知编码时输出待核和具体元数据位置。
- 对照组维持一致。只修改类型 GUID 的用例报告身份差异，方法结果仍一致。若只运行方法比较，摘要列明类型身份未检查。相关的 COM 槽位与声明标志覆盖见现有 Issue。 [#547](https://github.com/DenseFLoe/Aspen-for-mac/issues/547)
