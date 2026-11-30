# AspenTech.Visualisation.Controls.Support.Wpf.dll

Plus Converter V15.0，文件版本 `32.0.0.1`。本件为 a02 的发布补件。本地收件通过，原静态验收范围和证据沿用 a02 审定。

实装原件为 `C:\Program Files\AspenTech\Converter V15.0\AspenTech.Visualisation.Controls.Support.Wpf.dll`，372,160 字节，SHA-256 为 `4a57cda572f915411d0cd2be2afb732c14fb0d90ac79b91a35cc24ad072e7cfa`。

冻结文件为 `AspenTech.Visualisation.Controls.Support.Wpf.dll.v7.1.zip`，770,021 字节，共 38 个成员，SHA-256 为 `982502151cbb1bb77317424e4f59e7c64dd2dac2f7351a6ce77855f799df6208`。原 v7 SHA-256 为 `977717193da94505561be804e20d2fb84298af76e2b880a5c20514c04c690ba7`。

## 包内容差异

- 新增 `tools/pefile.LICENSE`，1,083 字节，SHA-256 为 `b44409c067c6da52bfb54bb6624fb11a7b52157c3a13ae1400232f8196e86ad3`。原文取自 `EditorCtrlLib.dll.fx032-a01.v7.1.zip` 的同名成员。两包的 `pefile.py` 和四个 `ordlookup` 文件按完整 SHA-256 逐项核对一致。
- `MANIFEST.json` 仅新增该成员的长度和 SHA-256 条目。清单保留原 CRLF 格式，原有条目保留原值。新清单 SHA-256 为 `a7dae0b61e9e6b8d6ddec506c94678d3ded02a9007bc8099b77b1dd7c9030de7`。其余 36 个旧成员的内容与 ZIP 本地记录逐字节一致。

## 独立冷建与原静态审定

独立复核从 v7.1 解包，在一个新空目录冷建。独立产物 SHA-256 为 `69042da0f7cf0033ce812871729acb98e5b87e7f8634c69b823447aa8702f745`。排除已声明的构建字段后，SHA-256 为 `f18f763b3065e457d9d5f789c0dec57662252f804673af857ea33d1e009bc927`，与 a02 审定相符。COFF Characteristics 为 `0x2022`，DLL Characteristics 为 `0x8560`。

a02 原审定覆盖 1,741 个 CIL 方法体、84 项声明、165 项异常处理、14 类元数据、静态装载结构、WPF 静态连接和必要资源。原 `RESULT.json` SHA-256 为 `b12550a2f438142cc5f97cf5e8e99d2ffd90f4c9203a049cccf9cb9f9a637b22`，原独立 `REVIEW.json` SHA-256 为 `299a01dee97c65d0d608b4cad46e6d7c8b540a809474889f824ddaf71aab9b00`。发行签章、部署信任和实际运行留 Windows 对照。

在 v7.1 解包根目录运行 `py -3 -B -X utf8 build_direct.py --out ../cold-new`，使用新空输出目录。出版区 `RESULT.json` 绑定包、独立复核和复现证据。`PACKAGING.json` 保留供体和成员指纹。

