# J2 资料类专项第二轮 · Windows 环境知识库

本轮以 Windows 专区第一轮 32 条知识记录和原始资料索引为基线。SQLite 同时提供接口声明、官方行为入口、原生观测和首轮引用。面向 J2 的 Windows 用户态环境建模，重点为 x86/x64。WinMD 批次保留上游的其他架构记录和标注，以免丢失版本或架构差异。

| 资料层 | 主要表或文件 | 依据 |
| --- | --- | --- |
| 静态声明 | `declaration`、`shape`、`parameter` | 两版 WinMD 的类型、方法、参数、字段、常量、导入和注解。每条记录可回查成员和元数据 token。参数序号 0 记录返回类型及其元数据。 |
| 静态 SDK | `header`、`error` | 两版 SDK 的公共头文件成员路径、SHA-256 和选定错误头文件的字面量宏。预处理分支按原文记录，未经求值。 |
| 官方行为与格式 | `document`、`section`、`doc_symbol`、`official_error`、`crt_link`、[规范要点](规范要点.json) | 固定提交的微软文档路径和章节、官方错误码数字、Learn CRT 目录与选定全文快照。正式参数、返回、备注和最低系统版本由原文定位。 |
| 实际运行 | `observation`、[运行观测](运行观测.json) | AMD64 Windows 10.0.20348 上五组用户态探针，附实际系统 DLL 文件指纹。 |
| 首轮沿用 | `inherited` | 首轮规则标识、来源数组、证据等级和原件 SHA-256。 |

[覆盖统计](覆盖统计.json)分别报告各版本、来源和证据层的实际计数。不同版本的方法、参数和头文件分别计数。WinMD 差异按同一限定名和类型的声明形状集合做双向差集。差异可来自接口增删、重载或注解变化；归因还需回读原件。没有可直接核实的运行条件见[缺口清单](缺口清单.json)。

## 查询

按[分卷清单](数据库分卷.json)取得所有 gzip 分卷，然后运行 `python unpack_catalog.py`。脚本逐件核对分卷、完整压缩流和解压结果的 SHA-256。用 Python 或 SQLite 客户端打开生成的 `windows-kb.sqlite`。数据库无需联网即可查目录、精确声明和实测。微软原始正文由固定源路径、成员名、SHA-256 和定位符回查。GitHub 归档中的派生索引包含符号、签名、元数据、定位和自编释义，原始 SDK、WinMD 安装包和文档响应保留在本地下载目录。

~~~powershell
python .\unpack_catalog.py
~~~

~~~sql
SELECT d.source, d.token, d.qualified, json_extract(s.facts,'$.import') AS declared_import
FROM declaration d JOIN shape s ON s.id=d.shape
WHERE d.kind='method' AND d.name='ReadFile';

SELECT source, method_token, sequence, name, type
FROM parameter WHERE qualified LIKE '%.Apis.ReadFile' ORDER BY source,sequence;

SELECT source, member, line, domain, printf('0x%08X',numeric_u32), preprocessor_context
FROM error WHERE symbol='E_ACCESSDENIED' ORDER BY source,line;

SELECT path,url,requirements FROM document
WHERE uid='NF:fileapi.ReadFile';

SELECT * FROM winmd_version_delta
WHERE qualified LIKE '%.Apis.TlsGetValue%';

SELECT id,environment,result FROM observation WHERE id='tls-last-error-thread';
~~~

`doc_candidate` 只按大小写准确的符号名称产生候选，`sdk_header_candidate` 只按文档要求字段和 SDK basename 产生候选。结合调用点的导入方式、架构、运行库和版本确认后再引用。文档所列最低客户端或服务器版本只是官方支持门槛。没有字段、没有候选或没有观测时，对应条件仍待核。

`shape.facts` 的参数类型是 WinMD 投影。比如 SDK 写作 `PLARGE_INTEGER` 的 API 可能在 WinMD 上投影为 `Int64*`。HRESULT、Win32、NTSTATUS、Winsock 和 UCRT errno 的数值域分别检索。除明确类别以外的 SDK 字面量保存在 `header_other` 或 `layout_constant`，须由调用合同解释。

## 本地重放

工具使用 Windows 上的 Python 3.12 标准库和带 .NET 元数据程序集的 PowerShell 7。先从本目录调用 `acquire.py` 和 `acquire_learn.py` 按[原始资料索引](原始资料索引.json)下载原件。Learn 响应会随服务和所选文档视图变化，精确回放使用已取证字节和相邻下载回执。SDK 的版本号来自各自 NuGet 包，架构与系统目标适用条件仍来自接口合同。然后导出 WinMD 和运行探针，最后构建 SQLite。

~~~powershell
$cache = Join-Path $env:TEMP 'j2win-r2-replay'
New-Item -ItemType Directory -Path $cache -Force | Out-Null
python -X utf8 .\acquire.py $cache
python -X utf8 .\acquire_learn.py $cache
.\Export-Winmd.ps1 $cache $cache
New-Item -ItemType Directory -Path "$cache/result" -Force | Out-Null
python -X utf8 .\probe_windows.py "$cache/result/运行观测.json"
python -X utf8 .\build_catalog.py $cache "$cache/result" (Resolve-Path ..)
python -X utf8 .\split_catalog.py "$cache/result"
~~~

构建器分来源提交 SQLite 事务，`completed_phase` 保留已完成阶段。继续同一批时使用同一份输入和脚本。更换资料、探针回执或脚本时用新工作目录。可用 `--limit 40` 试跑，试跑仍检查两版 SDK 头文件且有独立 SQLite 文件。全量阶段逐条读取 WinMD，逐件读取 Markdown 和 SDK 成员。受控批次采用单一工作进程与 8 GiB 作业内存限制。


