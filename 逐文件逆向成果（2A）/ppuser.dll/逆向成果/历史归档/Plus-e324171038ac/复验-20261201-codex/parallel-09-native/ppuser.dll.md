# ppuser.dll 静态验收

- 产品和版本为 Aspen Plus V15.0，本机 PE 版本为 `41.0 Build 609`。
- 本机原件为 `C:\Program Files\AspenTech\APrSystem V15.0\Engine\Xeq\ppuser.dll`，长度 25,128 字节，SHA-256 `553cf0dee4f520ac1fd5da255263552842bcb347d380766d4f830246ead41747`。
- 主干原件目录为 `逆向成果/待静态验收/Plus/[ProgramFiles64Folder]/AspenTech/APrSystem V15.0/Engine/Xeq/ppuser.dll`。选件基线为 `27eab076942352ad057db9afadc3af8ee78120dc`。旧报告和导出随原件目录保留。[历史目录](https://github.com/DenseFLoe/Aspen-for-mac/tree/27eab076942352ad057db9afadc3af8ee78120dc/%E9%80%86%E5%90%91%E6%88%90%E6%9E%9C/%E5%BE%85%E9%9D%99%E6%80%81%E9%AA%8C%E6%94%B6/Plus/%5BProgramFiles64Folder%5D/AspenTech/APrSystem%20V15.0/Engine/Xeq/ppuser.dll)

## 核验结论

整件静态验收通过。使用 GNU Binutils 2.47.20260726 从可编辑汇编重新组装可执行区。重组时使用本交付内的装载数据、资源和重定位。整个 PE 的长度及 SHA-256 与原件相同。10,280 字节的原 Authenticode 记录随非映射数据保存。

- 交付覆盖 5,224 字节可执行区、1,578 条指令（含对齐和陷阱指令）。直接分支 248 处，RIP 相对数据引用 188 处。
- Ghidra 12.2 分别读取原件与冷建候选。双方 84 个函数、1170 条已识别指令及入口和引用表一致。其他可执行区间由 iced-x86 1.22.0 按 Ghidra 边界补充解码，汇编后逐字节对照。
- 用 pefile 2024.8.26 读取 9 个导出、34 项导入、45 条展开记录和 1 个资源叶。两边导入、资源负载、装载配置和数据目录一致。
- 命名导出及调用点见逐件核验证据。导入描述符保留 atdms.dll 与本件引用的函数。
- 源码包共 17 个清单成员及 `sha256.json`，已逐成员核对并从空目录重编。源码包 SHA-256 `38fb2cd3f7550558626a4703d0b681960b17e46c22ff7d4a8312a54df2fe3f4a`。

## 复验命令

解包后运行下列命令。源码保留原 PE 布局。变更指令长度时需要同时核对数据目录、引用地址和异常表。Windows 装载及宿主调用留到重建阶段。

```powershell
$bin = 'C:\path\to\mingw64\bin'
$original = 'C:\Program Files\AspenTech\APrSystem V15.0\Engine\Xeq\ppuser.dll'
python .\assemble_pe.py .\ppuser.dll.s --binutils $bin --output .\cold\ppuser.dll
python .\evidence\inspect_readback.py $original .\cold\ppuser.dll .\cold\verify.json
```
