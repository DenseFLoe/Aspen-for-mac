# J2 Aspen 原厂开发环境与知识库第二轮

本轮延续 [第一轮专项](../Aspen%20原厂环境与开发知识库研究报告.md) 和 [J2 首轮总整合计划](../../../20261215-J2-资料类首轮总整合/第二轮资料专项计划.md) 的 P0-C，连接 G6 原厂环境和 G7 物性及组件缺口。研究对象是 Windows 版 Aspen Plus V15 和独立 Aspen Properties V15。历史版本、Aspen Custom Modeler、Simulation Workbook 和 HYSYS 用于划定资料的适用范围。本轮活动为资料回读、指纹核验、交叉比对和归档。

## 原厂环境、客户环境和项目环境

| 场景 | 可采用资料 | 应补的证据 |
| --- | --- | --- |
| Aspen Plus 与独立 Properties V15 原厂发布 | 两个产品章节确认 Win64、IFX 2024.2、VS 2022。历史 V11/V12 的 x64、Intel Fortran 2017 和 VS 2017 可用于解释迁移。 | 原厂补丁、SDK、编译及链接选项和构建机器逐件取证。 |
| 客户 Fortran 模型 | 安装指南的编译器/链接器清单、官方平台表产品列、发行说明 IFX 优先和 IFORT 回退建议、User Models 文档中的 Set Compiler 选择。 | 产品及小版本、安装期 Compilers64.cfg 与实际命令。旧 DLL 还需核对导入和迁移后可用性。 |
| 项目本机对照 | AspenBuild 的主线 IFX、Solver Classic 和 .NET 配置可用作候选。已有 CodeView 对象和 SDK 见证头指纹按分组使用。 | 具体目标组件、前后端与最终链接器身份。MSVC 组别与 SDK 头服务版只继承对应的见证集合。 |

平台表的 2024.2 FX 行标在 AES Property System、Aspen Plus 两列。脚注 6 的 Aspen Modeler 家族另列 Fortran 2020。采用平台表时保留列和脚注。安装指南 p.28 支持范围与产品发行声明分别引用。V15 系统管理指南 p.31 的 XP/Vista 例仍写 32 位 ppuser，和 V15 产品及用户模型的 64 位声明并列登记，现行 ppuser 实物待核。 [V15 发行说明](https://esupport.aspentech.com/S_Article?id=000103424) · [安装指南](https://esupport.aspentech.com/S_Article?id=000103493) · [平台表](https://www.aspentech.com/-/media/aspentech/home/platform-support/v15/v15engspecs.pdf) · [系统管理指南](https://esupport.aspentech.com/S_Article?id=000103500)

## 接口和语言适用范围

| 环境与入口 | 数据与组件交互 | J2 使用边界 |
| --- | --- | --- |
| Plus 原生 Fortran 用户模型 | 模型类型确定入口；引擎动态解析 DLL/对象与 DLOPT。参数方向、工作数组、COMMON 和诊断输出形成调用状态。 | V15 用户模型说明中的 INTEGER 64 位、REAL*8 和尾置 size_t 限对应接口。Hollerith 载体和字符负载、解释或编译的 Calculator 分支各自记录。 |
| 独立 Properties Toolkit | APRPDF 配置、APINIT 或 PPSLAVE 初始化、APCLOSE 结束。Fortran 文件单元、回调、IABORT 和许可构成外部状态。 | 组件号由配置顺序决定。保留 J/kmol、相态及参考态。整数/隐藏参数宽度需按函数和头文件绑定。 |
| Plus Summary File Toolkit | 从摘要结果读数据，原厂手册给 Fortran 和 VBA 互操作例。 | R1 的 TKBRES VBA 长度声明属该例，R2 回读到原厂题录及历史版本对照。V15 PDF 本轮未重新取得。 |
| Plus ActiveX、VBA 与 ASW | 原厂案例通过 COM 访问模拟和 Run/Reinit 状态；ASW 给 Excel 工作簿提供案例和变量链接。 | 按宿主版本、位宽和引用确定 API。把 COM 的事件、HRESULT、可选参数、VARIANT 及 TLB 的身份逐项记录。 |
| Plus/Properties CAPE-OPEN | Unit Operation 1.0 的端口/物料对象与 Thermo 1.1 的物性角色各有接口。原厂记录 Thermo 1.0 的过渡兼容。 | 匹配接口族、调用角色、许可和注册对象；只采用标准明确的类型、方法、单位与错误规则。 |
| Plus 输入语言、OOMF、ACM | 输入语言描述案例；OOMF 服务方程配置、求解与宿主扩展；ACM 按自定义设备方程定义模型。 | 语言表示不能合并。保留语法版本；ACM 当前登记原厂产品边界及 12.1 题录，V15 语法和导出接口待核。 |
| HYSYS 扩展与托管桥接 | AspenTech 的课程明确有 VB.NET 动态单元操作扩展。 | 属邻接产品环境；目标 Plus/Properties 的 CLR、桥接签名、COM 位宽和错误协议仍须逐件绑定。 |

以 Properties Toolkit 的 HMX 和 CAPE-OPEN 的摩尔焓为例，二者原文单位分别为 J/kmol 和 J/mol。即使作单位换算，也须先匹配组分、相、参考态和基准。Toolkit 用按配置排序的 IDX，Thermo 规范用组件标识。CoolProp 和 IDAES 可用于补充独立对照的接口条件，本轮只登记资料。 [Properties Toolkit](https://esupport.aspentech.com/S_Article?id=000103485) · [User Models](https://esupport.aspentech.com/S_Article?id=000103426) · [Thermo 1.1](https://www.colan.org/wp-content/uploads/2015/05/CO_Thermo_1.1_Specification_311.pdf) · [CoolProp](https://coolprop.org/coolprop/HighLevelAPI.html) · [IDAES](https://idaes-pse.readthedocs.io/en/stable/explanations/components/property_package/index.html)

## 运行库和标准可复用条件

- Windows x64 默认调用规则、LLP64 类型、平台 COM 和 Fortran C 互操作规范可直接作为对应接口的约束。对目标函数先确认调用约定、参数与返回类型、对齐及数组表示。Automation 中的进程内布局、线编码、BSTR 长度、SAFEARRAY 边界和 VARIANT_BOOL 编码适用各自规范。 [Windows x64 ABI](https://learn.microsoft.com/en-us/cpp/build/x64-calling-convention) · [Intel C 描述符](https://www.intel.com/content/www/us/en/docs/fortran-compiler/developer-guide-reference/2024-2/interoperate-with-arguments-using-c-descriptors.html) · [MS-OAUT SAFEARRAY](https://learn.microsoft.com/en-us/openspecs/windows_protocols/ms-oaut/2e87a537-9305-41c6-a88b-b79809b3703a)
- IFX/IFORT 共享运行库的资料用于界定兼容候选，仍需逐件排除 IPO 和 DLL 导入差异。Fortran RTL、VC Runtime/UCRT、OpenMP、数学库、API set 分开登记。既有再发行包指纹或导入名称无法回答实际加载与分派。浮点舍入、FMA、FTZ/DAZ、异常和数学库接口宽度分别留证。 [Intel 迁移指南](https://www.intel.com/content/www/us/en/developer/articles/guide/porting-guide-for-ifort-to-ifx.html) · [Intel 运行库](https://www.intel.com/content/www/us/en/developer/articles/tool/compilers-redistributable-libraries-by-version.html) · [Microsoft CRT 边界](https://learn.microsoft.com/en-us/cpp/c-runtime-library/potential-errors-passing-crt-objects-across-dll-boundaries)
- CO-LaN 的 2.1.3 分发包和 Developer Guide v1.3 已固定。ZIP 四个成员逐项核对，MSI/MSM 以只读方式检查位宽模板、文件列表及许可条目。IDL 仓库浏览返回 HTTP 403，暂留公开规范、分发元数据及开发指南作为定位；Aspen 安装实际注册的 IID、TLB 和 PIA 仍属目标待核。 [分发公告](https://www.colan.org/news/version-2-1-3-of-cape-open-distribution/) · [发布包](https://colan.repositoryhosting.com/trac/colan_coidl/downloads/17) · [开发手册](https://colan.repositoryhosting.com/trac/colan_coidl/downloads/19)

## J2 采用结果

本轮归档 27 条知识，记录每项证据可匹配的产品与版本、可直接复用前提、目标缺口及对应的 R1 条目。正式使用前通过接口角色、数据布局、状态和单位对齐这些条件，继续记录目标侧未知项。真实组件的原厂补丁、ABI 与运行库装载、CAPE-OPEN 实装和物性数据都有明确的关闭条件。本轮仅更新资料证据。
