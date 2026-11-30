# AspenTech.Visualisation.Controls.Support.Wpf.dll v7.1 出版补件独立复核

**confirmed。** 本次核准补齐许可证后的冻结 ZIP，SHA-256 为 `982502151cbb1bb77317424e4f59e7c64dd2dac2f7351a6ce77855f799df6208`。实测 770,021 字节、38 个成员。实装原件属于 Plus Converter V15.0，文件版本 32.0.0.1，SHA-256 为 `4a57cda572f915411d0cd2be2afb732c14fb0d90ac79b91a35cc24ad072e7cfa`。

## 逐成员差异和许可证

原 v7 ZIP 的正式归档和制作区副本有相同 SHA-256 `977717193da94505561be804e20d2fb84298af76e2b880a5c20514c04c690ba7`。两个版本逐成员比较，36 个旧成员字节相同。新增的 `tools/pefile.LICENSE` 共 1,083 字节，SHA-256 为 `b44409c067c6da52bfb54bb6624fb11a7b52157c3a13ae1400232f8196e86ad3`。该文本和 pefile.py、ordlookup 下四个 Python 文件逐一与指定 EditorCtrlLib.dll v7.1 ZIP 的同名成员逐字节相等，供体包 SHA-256 为 `39610990f3c2c15a69c0657ad3273c92f1e01c502ccd5d8beb2f874a5ac0eb4a`。

唯一改写的旧成员 MANIFEST.json 由 `1f65d527343697cc4d342ecd2a30ce857c827dd09ec911ce6a23f32ee09f4885` 变为 `a7dae0b61e9e6b8d6ddec506c94678d3ded02a9007bc8099b77b1dd7c9030de7`，解析后的清单只增加许可条目。两份清单均匹配各自 ZIP 的全部其他成员。所有成员哈希、供体位置及逐成员结果见 archive-comparison.json。

## 从 v7.1 冷建

本次先写 EXPECTED.txt，再独立解包并调用包内 build_direct.py 和 compare-pe.py。冷建成功，实际成品为 371,200 字节，SHA-256 为 `69042da0f7cf0033ce812871729acb98e5b87e7f8634c69b823447aa8702f745`。只归一化 COFF 时间戳、PE 校验和、模块 MVID 后，整件 SHA-256 为 `f18f763b3065e457d9d5f789c0dec57662252f804673af857ea33d1e009bc927`，与 v7 独立核准指纹吻合。独立按 PE 偏移 150 和 222 读取，原件及冷建成品均为 COFF `0x2022`、DLL Characteristics `0x8560`。本次原始 ILASM 产物到成品仅偏移 150、151 的字节变化。可在同一 publication 下的新空复核目录放入 verify-publication.py，运行 `py -3 -B -X utf8 verify-publication.py` 复现。REVIEW.json 留存完整命令、证据位置和指纹。

## 延续的原件级范围

已核 v7 回执 RESULT.json（`b12550a2f438142cc5f97cf5e8e99d2ffd90f4c9203a049cccf9cb9f9a637b22`）、独立 REVIEW.json（`299a01dee97c65d0d608b4cad46e6d7c8b540a809474889f824ddaf71aab9b00`）和 REVIEW.md（`c3d0e017a5e316bc75634fef1160f0d6686184d2fef535da2af657d6899d2405`）。依据不变的源码、资源、专项与证据，以及本次冷建的归一化整件指纹，延续先前 1,741 个 CIL 方法体、84 项声明、165 项异常处理、14 类语义元数据、必要 Win32/托管资源和 30 个 WPF 连接方法的静态结论。这些专项的逐方法数据来自原独立复核，本次亲测范围为出版差异、供体一致性、冷建、归一指纹和 PE 标志。Windows 实际装载、发行签名、部署信任及界面行为仍属后续阶段。此次未运行目标 DLL。
