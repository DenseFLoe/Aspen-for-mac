# 共享打包自检应标明输入来自旧产物还是源码复编

## 实测

对象为 Aspen Plus 2.0.1.0 的 `Microsoft.Practices.Composite.dll`，原件 SHA-256 为 `8fb80c50fbc68dcb575af35d6702e8de68821e1d5d57d1862d78f3c8e34bf4f7`。32 个文件成员的 `Microsoft.Practices.Composite.dll.vNext-pilot.zip` SHA-256 为 `6171b75f69b74ff7ffc93c7c437b261e6c8e683f13e1f4271c68fd25a4d494cb`。

用试点同快照的 `package_audit.py` 重跑。脚本 SHA-256 为 `25895b28647d6ab5f4e7577f1458758f7ad56428f717dc37f0115054b0df37cb`。

```powershell
$r = '.local/high-level-rebuild-20261125/router/work/followup-20261129'
py -I -B -X utf8 "$r/candidate-220851Z/tools/package_audit.py" --scan "$r/packaging-pilot" --sha 8fb80c50 --json
```

退出码 0，命中一份包，`violations=0`、`ok=true`。直接读取同一 ZIP 证实 `build_mode=archived-candidate`，根入口哈希为 `4b2815990ab5c64acb2e7c5fed720108d85101c64a1e7e28026669c519825521`，读取并核对 `compiled/Microsoft.Practices.Composite.dll`，随后调用回放函数。包内无 C# 源文件或 C# 工程，只有一份原件 IL 导出，入口也没有编译 IL 的步骤。证据见同任务的 `task-review/pilot-audit.json`、`task-review/pilot-audit-run.json` 和 `task-review/pilot-provenance.json`。

## 预期

常规自检照常报告包结构和指纹一致性，并在逐包和汇总报告中单独输出构建输入类别、入口实际消耗的输入和源码复编证据状态。增加显式的源码复编取证模式。当包选择旧编译产物、缺少可编辑编译输入、入口与声明不一致，或缺少对应产物指纹时，该模式给出具体缺项或旧产物依赖。源码模式的复现记录应固定源码和资源、执行入口、编译器及外部引用，并记录任何布局处理前的实际产物指纹。登记的整件静态结论仍引用原件级复核证据。

## 验证用例

- 冻结试点，默认自检保持结构通过，并明确显示旧产物回放。显式源码模式报告旧产物依赖与源码编译证据缺失。
- 用小型可编辑的托管程序集制作正例。在空输出目录从源码编译，记录用于编译的文件和输出指纹，源码模式应能核对。
- 由正例单独替换为指向缓存 DLL 的入口，或移除一个实际编译输入。重算对应文件指纹后，源码模式仍应指出实际证据缺口。

相关工具议题涉及显式选择 ZIP、公开包清单及局部证据形态。 [#502](https://github.com/DenseFLoe/Aspen-for-mac/issues/502) · [#528](https://github.com/DenseFLoe/Aspen-for-mac/issues/528) · [#542](https://github.com/DenseFLoe/Aspen-for-mac/issues/542)
