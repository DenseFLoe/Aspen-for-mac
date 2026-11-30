# 共用打包工具支持从源码构建的 IL 交付

`replay-v2/tools/package_build.py` 和 `package_audit.py` 目前按布局回放包处理输入。建议为带可编辑 IL、资源和构建入口的交付增加独立入口，沿用现有逐成员指纹、路径安全和工具链记录。复现输入为 Aspen Plus `cstabledata.dll` 的 15 成员冻结源码 ZIP。

## 已实测

- 工具快照 `20261128T220851Z`。构建工具 SHA-256 `987cb1086cb0968cfc219a35b38a9093283e2be4820bcfa8c96bf505706a7a37`。自检工具 SHA-256 `25895b28647d6ab5f4e7577f1458758f7ad56428f717dc37f0115054b0df37cb`。
- 冻结 ZIP SHA-256 `04fcefda14f2b9158b13fdc8f83983ff99e7b5b848a0d51a6b559c79cdaa1fcf`。原件 SHA-256 `34b21afe6f9169e773756e9d658a46165ea2ac5f1b3b2f3cbde78eb736cb182f`。
- 对该包从空目录运行包内 `build.py` 成功，DLL SHA-256 `80b64964b97ec9eead6d375546d1cd0eb7c49730b504cc40597b150954293f6d`。同一 ZIP 调用共用打包工具返回 1，诊断为 `archive has no layout-recipe.json`，未创建目标目录。共用自检也返回 1，报告缺少 `receipt.json`、回放必需成员及 `reproduce.py` 根入口，共 3 条违规，均对应现有回放包契约。

从项目根运行。将 `$kit` 设为上述工具快照目录，`$task` 设为 `20261130-f01` 任务根，`$original` 设为安装原件。原始日志随交付保存在 `lead/tool-package-build.log` 和 `lead/tool-package-audit.json`。

```powershell
$zip = Join-Path $task 'maker/cstabledata.dll.v2.zip'
python -B -X utf8 "$kit/tools/package_build.py" --archive $zip --original $original --out "$task/lead/source-only-package-build-attempt" --replay-v2 $kit
python -B -X utf8 "$kit/tools/package_audit.py" --scan $task --sha maker --verbose
```

## 预期行为

打包器以显式包类型接收源码入口、资源及工具链清单，验证包内相对路径、完整 SHA-256 和构建入口。自检支持直接指定冻结 ZIP，并核对实际声明的文件和依赖。独立构建从空目录产生候选 DLL 及指纹。源码交付应允许省略布局回放、预置 DLL 和 `compile.rsp`。整件静态结论继续由原件级复核给出。

回归至少覆盖现有布局回放包、本案源码包，以及仅破坏源码包内一项必需资源或指纹的反例。现有回放路径结果可与固定版本复跑对照。
