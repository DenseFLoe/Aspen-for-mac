# WpfPLConvergence.dll v2

Aspen Plus 41.0.0.614，原件为 `C:\Program Files\AspenTech\AprSystem V15.0\GUI\Xeq\WpfPlotWizards\WpfPLConvergence.dll`，SHA-256 为 `e4a52cad30f1b61b01cebca309b76d9e1600b2429acbb19ce527ac5aa9ef4c8a`。固定基线为 `47b4bb8dfc9152b7993590b0024b5d4f37af55be`。本次修订补验原先遗漏的 PE 可选头标志。v1 源包、报告、复核和回执均按原指纹保留。

## 回编与单比特负控

v2 在锁定的 Roslyn 编译参数中加入 `/highentropyva+`，由编译器写入标志。8 个 C# 文件、2 份布局视图和 5 项资源输入均与 v1 相同。制作方两次空目录构建和复核方独立构建均产出 50,176 字节，SHA-256 为 `f532fd9fd950eb0b9c62346052da9ae427739cc012c17b6fc81a40e283f53cd5`。冻结源码包 SHA-256 为 `7966591e1940e765396c8900847fd282776822bf9089431995fdbb71ea9fd7ac`。

| 直接读取对象 | DllCharacteristics | HIGH_ENTROPY_VA |
| --- | --- | --- |
| 实装原件 | `0x8560` | 置位 |
| v1 回编件 | `0x8540` | 清位 |
| v2 独立回编件 | `0x8560` | 置位 |
| 由 v2 派生的静态负控 | `0x8540` | 清位 |

四件均为 PE32/I386、COFF `0x2022`、Windows CUI 子系统 `3`、子系统版本 `6.0`。复核从独立 v2 输出复制一份，在文件偏移 222（`0xDE`）仅清除 `0x20`，确认文件长度相同且恰有一字节变化。负控 SHA-256 为 `2c24e25401ebb747cf1315948648d8e5a3721bf8733ac18c4919925f1873d31c`。在冻结包的同一 `audit.py` 入口，正控退出 `0`，负控退出 `1`，报告唯一差异为 `dll_characteristics`。v1 到 v2 的回编文件有 21 个字节变化，分别位于 COFF 时间戳、此次恢复的 PE 标志和确定性构建的 MVID。

## 原件级覆盖

复核保留原先 193 条 MethodDef 的覆盖，139 个有体方法的头、CIL 和异常处理逐字节相同，54 条无体声明一致。6 个 No-PIA 类型的 GUID、等效声明、槽位及封送信息、14 项程序集引用、两份 BAML、4 项托管资源和 Win32 版本资源均经 v2 对照。WPF 绑定沿用原件，两处 OK 显式绑定执行及可执行性处理程序，两处 Cancel 显式绑定执行处理程序。此次复现从 C# 和保留的已编译 BAML 重建，XAML 为解码视图。历史回放记录供溯源。

实装件 Authenticode 有效，回编件无 Authenticode 签名，两件均无 CLR 强名。实际宿主行为、动态主题和语言回退留待 Windows 对照。

## 复现与交接

在项目根运行，将 `$src` 指向 v2 解包目录，`$out` 指向新目录，`$v1` 指向原独立复核的 v1 DLL。

```powershell
$original = 'C:\Program Files\AspenTech\AprSystem V15.0\GUI\Xeq\WpfPlotWizards\WpfPLConvergence.dll'
python -B -X utf8 "$src/build.py" "$out/build"
python -B -X utf8 "$src/compare-pe.py" --original $original --previous $v1 --candidate "$out/build/WpfPLConvergence.dll" --out "$out/pe.json"
python -B -X utf8 "$src/audit.py" --workspace . --original $original --candidate "$out/build/WpfPLConvergence.dll" --out "$out/audit"
```

独立复核的负控制作命令、正负控的直接读头和审计证据、冻结包成员及报告指纹由任务根目录 `RESULT-v2.json` 绑定。交总控按 v2 指纹回收。
