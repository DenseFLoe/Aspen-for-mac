# apvcomps.dll 静态验收

- 产品和版本为 Aspen Plus V15.0，本机 PE 版本为 `41.0 Build 609`。
- 本机原件为 `C:\Program Files\AspenTech\APrSystem V15.0\Engine\Xeq\apvcomps.dll`，长度 43,048 字节，SHA-256 `85e4866badd3f968fe082ea87e3825625738332144b44bd8eebe9f2e3f511940`。
- 主干原件目录为 `逆向成果/待静态验收/Plus/[ProgramFiles64Folder]/AspenTech/APrSystem V15.0/Engine/Xeq/apvcomps.dll`。选件基线为 `b7cf0dfae09e22829a9aa5c726e78b5ca7a68103`。旧报告和导出随原件目录保留。[历史目录](https://github.com/DenseFLoe/Aspen-for-mac/tree/b7cf0dfae09e22829a9aa5c726e78b5ca7a68103/%E9%80%86%E5%90%91%E6%88%90%E6%9E%9C/%E5%BE%85%E9%9D%99%E6%80%81%E9%AA%8C%E6%94%B6/Plus/%5BProgramFiles64Folder%5D/AspenTech/APrSystem%20V15.0/Engine/Xeq/apvcomps.dll)

## 核验结论

整件静态验收通过。使用 GNU Binutils 2.47.20260726 从可编辑汇编重新组装可执行区。重组时使用本交付内的装载数据、资源和重定位。整个 PE 的长度及 SHA-256 与原件相同。10,280 字节的原 Authenticode 记录随非映射数据保存。

- 交付覆盖 6,645 字节可执行区、2,195 条指令（含对齐和陷阱指令）。直接分支 276 处，RIP 相对数据引用 235 处。
- Ghidra 12.2 分别读取原件与冷建候选。双方 87 个函数、1401 条已识别指令及入口和引用表一致。其他可执行区间由 iced-x86 1.22.0 按 Ghidra 边界补充解码，汇编后逐字节对照。
- 用 pefile 2024.8.26 读取 4 个导出、57 项导入、51 条展开记录和 1 个资源叶。两边导入、资源负载、装载配置和数据目录一致。
- 共 4 项导出。命名导出示例为 DllCanUnloadNow、DllGetClassObject、DllRegisterServer、GetProxyDllInfo。完整绑定和 ABI 入口见证据 JSON。 两个执行节分别从可编辑指令冷建。ProxyFileInfo 关联 12 个代理接口，IID 查找回调位于 .orpc。
- 源码包共 18 个清单成员及 `sha256.json`，已逐成员核对并从空目录重编。源码包 SHA-256 `8356fe55325e5bd8889f8b9cd8e3fa3a93b1d250ee4d9c3b83779386b0246060`。

## 复验命令

解包后运行下列命令。源码保留原 PE 布局。变更指令长度时需要同时核对数据目录、引用地址和异常表。Windows 装载及宿主调用留到重建阶段。

```powershell
$bin = 'C:\path\to\mingw64\bin'
$original = 'C:\Program Files\AspenTech\APrSystem V15.0\Engine\Xeq\apvcomps.dll'
python .\assemble_multi_pe.py .\apvcomps.dll.s --binutils $bin --output .\cold\apvcomps.dll
python .\evidence\inspect_readback.py $original .\cold\apvcomps.dll .\cold\verify.json
```
