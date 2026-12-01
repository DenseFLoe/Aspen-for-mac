# MMVersion.dll 整件静态验收

原件属于 Aspen Plus V15.0 的共享 GUI 版本组件，文件版本 41.0 Build 614，安装路径为 `C:\Program Files\AspenTech\AprSystem V15.0\GUI\Xeq\MMVersion.dll`。原件长 25,640 字节，SHA-256 为 `dc3ef6e4604bdbbcbede3625d4cdc1ccf94739b7483e4ca04e6e8bb0ed403693`。本机和主干搁置表均未命中。

八项输入从空目录生成 15,360 字节的无签名 AMD64 PE，SHA-256 为 `fead1e7b0c825c1a48c9afcf69e234a3be41c56665355109078b6c72163ca1fc`。原件及候选的六个 PE 节逐字节吻合，保留 RVA 0x17F8 的入口、30 个导出名、24 个实现入口、6 库 31 项导入、43 条运行时函数记录及 22 份展开信息。正负基址偏移下已对照 27 项 DIR64 和一个 ABSOLUTE 填充。三份 1033 资源由 RC 与 manifest 重建，正文、ID 和语言均吻合。

版本键、帮助文件名、产品代码，以及向 `SorResDll.dll!GetSorResStringEx` 转发使用的资源 ID 合同与原件一致。产品代码预置为 1，导出设为 2 时传资源 ID 103，其余传 102。独立复核还覆盖了 C 语言异常范围和 GS 检查记录。完整构建包含本件代码和数据，实际本地化文案留待 Windows 对照。

文件仅有六个头部字节变化，并移除从文件偏移 0x3C00 起的 10,280 字节 Authenticode 证书。无签名候选重新计算了校验和。未加载或执行原件和候选。

## 复现

将交付包解到空目录，用 Python 3 和含 GNU as、objdump、objcopy、nm、windres 的 MinGW x64 工具链执行。

```powershell
python -I -B build_image.py <工具链 bin 目录> MMVersion.rebuilt.dll
```

构建入口读取包内的汇编、布局 JSON、RC 与 manifest。汇编辅助脚本的首行说明沿用了 CalcExcel 名称，实际输入由 text-layout.json 指定为 MMVersion 的两份汇编。证据及复现命令见包内 manifest、主核对 JSON 和 `independent/`。
