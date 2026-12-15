# J2 资料类专项第二轮总整合

**阶段结论：资料类专项可以阶段性结束，五库足以支撑有边界的理解类研究。** 已冻结的资料能定位规范、版本、声明、形式定义、有限观测及其反例。目标判断需要两侧字节、PE、实际运行环境及共同观察合同。项目现有技术状态、平台等级和三个 J2 检查结论沿用正式批次。

先从[跨库关联索引](跨库关联索引.json)按主题、2.1—2.6 或首轮 C/G 编号找线索，再按原专项的记录、表、原始资料索引和独立复核回溯。[阶段评估与首轮对照](阶段评估与首轮对照.md)列出已补资料能力、需要定向补证的材料和必须靠实例研究解决的问题。[GitHub 归档核对](GitHub归档核对.json)逐件登记固定主干与发布分支一致的 88 个 Git blob、字节和 SHA-256，其中第二轮五个专区 80 件，首轮总整合 8 件。

## 同一入口查询五个原库

| 专项 | 原格式 | 可直接查找 | 发布 |
| --- | --- | --- | --- |
| [CPU](../J2-资料类专项研究/CPU指令知识库/第二轮-批量知识库/README.md) | SQLite gzip | 编码、版本、助记符、限定条件的解码观察、厂商物理页及形式库源码定位 | [#843](https://github.com/DenseFLoe/Aspen-for-mac/pull/843) |
| [内存](../J2资料类专项研究/通用内存知识库/20261215-J2-MEM-R2/README.md) | JSON、TSV | 规则及其前提、模型、原始来源、测试输入和上游预期身份 | [#841](https://github.com/DenseFLoe/Aspen-for-mac/pull/841) |
| [Windows](../J2-资料类专项研究/Windows%20专区/20261215-第二轮-Windows环境知识库/README.md) | 分卷 SQLite、JSON | 声明版本、官方正文、错误域和限定环境的有限观测 | [#844](https://github.com/DenseFLoe/Aspen-for-mac/pull/844) |
| [Aspen 原厂](../J2-资料类专项研究/Aspen%20原厂环境与开发知识库/20261215-第二轮-Aspen原厂开发环境知识库/README.md) | JSON | 产品级工具链、客户扩展、历史 vs 当前接口、物性单位、证据与缺口 | [#845](https://github.com/DenseFLoe/Aspen-for-mac/pull/845) |
| [数学及形式化语义](../J2-资料类专项研究/通用数学与形式化语义知识库/20261215-J2-MATH-R2/README.md) | JSON | 定义、定理、前提、来源和六模块索引 | [#846](https://github.com/DenseFLoe/Aspen-for-mac/pull/846) |

在本专区运行 Python 3.10+。 `list` 输出固定提交链接，即使本地还没有原库也可使用。 `find` 默认在相邻 `01-研究资料` 中查原 JSON/TSV，其他位置传 `--root`。 `--exact` 适合精确 ID 或原条目明确登记的符号。字面搜索可能命中边界说明或历史引证。跨库主题索引含中英文同义入口，并保留各库原 ID。

~~~powershell
py -3 -B -X utf8 检索.py list
py -3 -B -X utf8 检索.py topic "除零" --module 2.1
py -3 -B -X utf8 检索.py topic "hidden length"
py -3 -B -X utf8 检索.py find ISA-09 --library memory --kind knowledge --exact
py -3 -B -X utf8 检索.py find SB.litmus --library memory --kind artifact --limit 5
py -3 -B -X utf8 检索.py find F04 --library math --kind knowledge --exact
py -3 -B -X utf8 检索.py find ABI02 --library aspen --kind knowledge --exact
~~~

CPU 按专项说明解压 `cpu-r2.sqlite.gz`。Windows 在专项目录取齐 24 个原卷，调用原 `unpack_catalog.py <输出路径>` 逐件校验并生成 `windows-kb.sqlite`。可把解包件放到工作目录，两库各自独立使用。提供 `--db` 后按以下方式只读查询。

~~~powershell
py -3 -B -X utf8 检索.py cpu DIV --kind manual --db <cpu-r2.sqlite>
py -3 -B -X utf8 检索.py cpu BOUND_R16_M1616 --kind observation --mode 64 --vendor AMD --db <cpu-r2.sqlite>
py -3 -B -X utf8 检索.py windows ReadFile --kind declaration --db <windows-kb.sqlite>
py -3 -B -X utf8 检索.py windows NF:fileapi.ReadFile --kind document --db <windows-kb.sqlite>
py -3 -B -X utf8 检索.py windows tls-last-error-thread --kind observation --db <windows-kb.sqlite>
~~~

每组可设 `--limit`，结果如有截断会告知。`no_match` 只表明当前资料、查询字段与条件内未命中。`missing_material` 表示相应本地件尚未就绪。`identity_mismatch` 表示本地材料与冻结资料身份不符。SQLite 及 JSON/TSV 在读取前校验 SHA-256。原始资料的许可、定位、派生关系和适用条件以各库记录及其独立评审为准。CPU `observation` 是上游解码观察，Windows 同名查询读取发布库中的有限原生观测。

[首轮总整合](../20261215-J2-资料类首轮总整合/README.md) · [独立评审](独立评审报告.md) · [复核探针回执](复核探针回执.json)
