# AspenTech.Visualisation.CommonShell.Infrastructure.Wpf.dll · v2 独立复验

**建议通过整件静态验收。** 固定主干 9c51834fd031a314038e826899bcca5fcb80e539 将此件列为静态验收未通过，原报告的失败条件是 COFF 加载声明改变。本次从源码冷建的最终 DLL 恢复了原件完整的 0x2022，子系统版本恢复为 6.0；对代码、绑定、资源的整件回归通过。主干登记和发布由总控办理。

| 对象 | SHA-256 |
| --- | --- |
| Plus 31.0.0.5 实装原件，145,344 字节 | 1868eafc48126f280c7a5fab8aff7fd071606e156ef9c1e6b5c37c95f67a4f43 |
| 冻结源码包 v2 | f924a38926fd6659a043246accf20bdbdcef81246519f309c60cf5885e62b7f9 |
| 制作方最终候选 | 8ca2cfc7c93adec6f2930e3381abc2745a0690065f0f88024022eba10f8990ac |
| 独立冷建的 ILAsm 中间件 | 5da2a3ddfdea7448c968acbed0c63312d7a56d0c7db3fa150d3354d1286315b8 |
| 独立冷建最终候选，141,824 字节 | 115720607c9c7ad80c7e41ec1b8156acb889c7d68f983a68bfa19602af5a1039 |

身份链见 inputs.json。开包前已写 REVIEW-PLAN.md。独立核对了冻结包全部 25 成员（含清单本身）、制作方回执和 raw/final、旧包与旧回执、主干规则和原失败报告、固定稳定工具版本及其中 74 项指纹。新版 IL 和三项构建资源与已审 v1 四项输入分别逐字节一致。审读 build.py 后，在空目录仅以这四个输入运行系统 ILAsm 4.8.4161.0，并执行包内的 COFF 生成步骤；该步骤以本次 ILAsm 的输出为唯一映像输入。

## 加载声明

- 独立手读 DOS/PE 标头、I386/PE32、导入描述及 IAT，另用 pefile 对照。原件与最终件 Characteristics 均为 0x2022；raw 为 0x2102。核对二者所有 141,824 字节，差异仅为文件偏移 0x96、0x97，掩码 0x0120。两份独立冷建的结果相同。用第一份 raw 的内存副本分别改变 DOS 标识、Machine 至 AMD64、OptionalHeader Magic 至 PE32+、DLL 位及节计数，五例均由包内生成函数拒绝。具体输入指纹与错误见 guards.json。
- PE 子系统 3，子系统版本 6.0，操作系统版本 4.0，DLL Characteristics 0x8560，原件、中间件及最终件一致。CLR 入口 0；PE 入口 RVA 随布局从 139230 移至 147374，双方均通过 FF 25 间接跳转至 IAT RVA 0x2000 对应的 mscoree.dll!_CorDllMain，入口操作数的重定位类型均为 HIGHLOW。独立结果见 guards.json，重定位及全部可选标头字段见 pe-tool.json。
- 原件与最终件的可选标头差异为链接器主版本、代码大小、入口 RVA、数据基址 RVA、映像大小和校验和。入口实际指向已解析；构建产生的代码大小、数据起点及映像大小按各映像记录。原件保留发行签名与调试信息；候选 CLR flags 1，原件为 9。候选缺少发行证书和调试目录，强名预留槽为零。两边程序集清单公钥标识相同。按主干失败报告，交付结论限于静态恢复；发行签名验证、真实宿主与 WPF 动态验证留 Windows 阶段。
- 固定制作候选与第一次独立最终候选长度相同，逐字节实测 18 个差异，全部位于 COFF 时间戳及 16 字节 MVID 字段。pe.json 保留全部实际偏移及每份样品身份。

## 整件回归

| 范围 | 独立冷建实测 | 证据 |
| --- | --- | --- |
| 定义和绑定 | 27 个非空元数据表、3,895 行语义全等。包括 857 个 MethodDef、14 个 AssemblyRef、519 个 MethodSemantics、36 个 MethodImpl、345 个 CustomAttribute | methods.json |
| 方法体和声明 | 全部 797 个有体方法在比较时仅按语义归一化 3,368 个令牌后完整体字节相等，包含头标志、局部变量、分支和异常区；60 个无体方法为抽象声明。31 个方法共 34 个异常子句 | methods.json |
| 独立反读 | Mono.Cecil 对照 857/857 方法投射、各 8,315 条指令和 34 个异常子句，0 个方法差异 | cecil.json |
| 资源和 WPF | 2 个托管资源载荷均同 SHA，含 157 个一般资源键及 2 个 BAML 成员。Win32 版本资源 16/1/0 的 1,106 字节及代码页相等。显式 Connect 的 7 个目标偏移相等，InitializeComponent 及资源 URI、事件挂接均包含在已核方法中。两个托管成员间与结尾共 9 个字节的差异已验证为原件零填充 | cecil.json、pe.json、wpf.json、methods.json |

仅使用指定稳定版运行共享工具。对同一次独立汇编 raw 和 final 的配对，managed.py 返回 pass，797 cil_equal、60 declaration_equal、0 项发现。结构检查已独立证明二者确实只差 COFF 字段。原件和 final 返回 inconclusive，768 条方法原始投射差异由逐方法语义核验另行覆盖。以上复现支持冻结包中的 COFF-only 工具改进 Issue 草案；草案尚待总控办理。

## 从新目录复现

在项目根运行下列命令。脚本参数为 review 内尚不存在的短子目录名，已实际在 x 子目录完成第二次独立冷建及全部对照，退出码 0。脚本内记录对应的各项命令和外部依赖位置。

~~~powershell
$r = '.local/codex-router/work/1868eafc48126f280c7a5fab8aff7fd071606e156ef9c1e6b5c37c95f67a4f43/20261130-fx001-a02/review'
& (Join-Path $r 'reproduce.ps1') -Fresh y
~~~

逐件机器记录见 review.json，证据路径和指纹见 evidence-sha256.json。
