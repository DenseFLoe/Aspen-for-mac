# J2 资料类专项第二轮 · CPU 指令知识库

本轮承接[首轮 CPU 知识库](../README.md)和[统一缺口 G1、G2、G10](../../../20261215-J2-资料类首轮总整合/矛盾与缺口清单.md)。范围为通用 x86 ISA 资料，工作包括批量收集、解码重放和证据索引。实际运行仍须绑定 CPU、模式、输入状态和异常观察范围。

| 交付 | 用途 |
| --- | --- |
| [cpu-r2.sqlite.gz](cpu-r2.sqlite.gz) | 压缩 SQLite，解压后可离线查询 opcode、IForm、Code、助记符、向量标签和原件位置 |
| [原始资料索引.json](原始资料索引.json) | 固定版本、下载地址、原件字节数、SHA-256 和公开范围 |
| [覆盖统计.json](覆盖统计.json) | 按源、位宽、指令族、模式和材料类型保留统计 |
| [覆盖说明](覆盖说明.md) | 统计口径和检索边界 |
| [缺口清单.json](缺口清单.json) | 统一缺口编号、证据与关闭条件 |
| [独立复核报告](独立复核报告.md) | 冻结数据的盲样、复验和疑点 |
| [build_kb.py](build_kb.py) | 可复做的导入程序 |

## 查询

解压 cpu-r2.sqlite.gz 得到 cpu-r2.sqlite。直接在 SQLite 中运行下列语句。

```sql
SELECT iform, isa_set, pattern, operands, flags, exception_class, cpuid_groups
FROM xed_form WHERE mnemonic='VADDPS';

SELECT code, bitness, decoder, bytes_hex, registers, memory, flags
FROM iced_observation WHERE code LIKE 'SHL_RM32_%';

SELECT a.version, a.url, s.page_first, s.page_last, e.page, e.mode_heading, e.vector
FROM manual_mnemonic AS m
JOIN manual_section AS s ON s.id=m.section_id
JOIN artifact AS a ON a.id=s.artifact
LEFT JOIN manual_exception AS e ON e.section_id=s.id
WHERE m.mnemonic='BOUND';

SELECT path, line, kind, symbol FROM semantic_symbol
WHERE artifact='sail.zip' AND path LIKE '%exceptions%';
```

candidate_name 供助记符候选检索。同名条目需回查 opcode、宽度、模式和前缀。K 文件名保留 AT&T 后缀，手册的条件族保留其原助记符族，Intel 预览表以原始 XED IForm 字段匹配。manual_section 的 bookmark 是 PDF 命名目的地，页号从 1 起算，可在手册 URL 后加 #page=页号定位。

## 重建

1. 按索引的 local_file 下载原件到单独目录。导入前逐件核对指纹。原始手册、下载包和形式库源码留在来源处及本机研究工作区。
2. Python 3.12 使用 iced-x86==1.21.0 和 PyMuPDF==2.2。解压固定 XED，准备 mbuild 提交 1b437e409221a2b5703b4d8896baa20d43e4ba1a，并加入 PYTHONPATH。在 XED 目录运行 python -B mfile.py -j 1 --no-encoder just-prep，产生 obj/dgen。随后由上游 XED reader 解析默认配置。
3. 回到本目录运行下列命令。构建按来源提交 SQLite 事务，完成后检查数据库和外键。若失败，保留中间文件用于定位，并在新输出目录重跑。

```powershell
python -B -X utf8 build_kb.py <inputs> --dry-run
python -B -X utf8 build_kb.py <inputs> --xed-root <xed-source> --output <output>
```

XED 派生字段基于 Intel Corporation 的 Apache-2.0 资料。iced-x86 派生字段和测试字节基于 iced 项目及贡献者的 MIT 资料。局部投影和 SQLite 封装由本轮生成。Intel SDM、AMD APM 和形式库公开包内仅保存索引。见 [XED 许可](LICENSE-XED.txt)与 [iced-x86 许可](LICENSE-iced-x86.txt)。
