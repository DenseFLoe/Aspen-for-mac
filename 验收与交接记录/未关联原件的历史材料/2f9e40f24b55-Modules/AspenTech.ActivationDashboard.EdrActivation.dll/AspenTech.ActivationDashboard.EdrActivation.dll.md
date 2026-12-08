# AspenTech.ActivationDashboard.EdrActivation.dll

2026-11-30，P1 派工 `20261130-p22`。本地静态验收通过，送总控裁定并办理发布。GitHub `main` 在 `e6ed1e29f8cd4489a1102bb5aa70906577c338a4` 的同指纹对象仍为「待静态验收」。

## 原件与交付

- 本机 Aspen Plus V15.0，文件版本与产品版本均为 `41.0.0.19`。原路径 `C:\Program Files\AspenTech\Aspen Plus V15.0\GUI\Xeq\Modules\AspenTech.ActivationDashboard.EdrActivation.dll`，314,920 字节，SHA-256 `164b3f4cb6e2d22c77668f3eb7deeefdf9b20b1c703f7555ed5c3323feddaa97`。
- 本轮冻结交付 `AspenTech.ActivationDashboard.EdrActivation.dll.v4.source-replay.zip`，587,022 字节，32 项，SHA-256 `1e3c535b814b88e3dad724caed2e97a81eae6f6fd45461dbf56ea00c882076bc`。包内有可编辑 CIL、三份托管资源、Win32 资源源文件、布局记录及入口。生成的中间件与最终 DLL 仅为本地复现输出。
- 使用历史 v2 提供的 IL、资源和布局配方，按任务根目录计，历史 ZIP、回执及独立报告的全指纹见 `coordinator/BASELINE.json`。以本轮冻结包的独立实测作判断。

## 静态证据

- 制作与独立复核分别在空目录以 Python 3.12 和 x64 ILAsm 4.8.4161 新建中间件。归一化编译时间和 MVID 后，中间件 311,808 字节，SHA-256 `f0ade4a8974e59c524307cf1bd82c3be67c2ced8cad4ed0ca5fc95baabe2ff7b`。通过令牌和 RVA 重定位 937 个新组装的方法体后，314,920 字节的最终件与实装原件逐字节一致。
- 复核覆盖 64 个类型、395 个字段、947 个 MethodDef，其中 937 个有体、10 个是原件本有的无体声明。35 个方法含 50 条异常处理子句。界面证据覆盖 3 份托管资源内的 298 项成员、13 项 BAML 和全部 12 项 IL 界面 URI 对应关系。分支、调用、图表几何计算和控件连接的定位见 `production/structural-audit.json` 与 `review/REVIEW.json`。
- 布局配方保留原件的 CLR 元数据、PE 与 CLR 头、托管资源的原始排布、调试记录、导入尾部、重定位、FieldRVA 数据及公开 Authenticode 证书表。托管资源内容先与中间件核对，再按原位置回放。原生 `VERSIONINFO` 由 `original-build/section-rsrc.bin` 恢复，随附 `editable/orig.res` 的载荷另与原件对照。冻结 v4 已修正这项来源说明及其在 `inputs.json` 中的指纹，其他 30 项字节通过复核。
- 复核员将 `CreatePie` 的一个角度常量从 360 改为 359 并更新输入清单。ILAsm 产物指纹校验拒绝该变化。修改仅供静态对照的 `editable/orig.res` 时，产物保持一致，证实原生资源的实际回放路径。 在 v4 副本改动实际使用的资源节并更新清单后，布局回放拒绝产出最终件。
- 本机通用 CLR 读取器在 PowerShell 7.2.2 上因缺少 `Stream.ReadExactly` 报 `CS1061`。本次用独立 PE/CLR 读取、资源核验和整件对比闭合相关范围。工具改进草案记录 `package_build.py` 要求输入 `compiled/` 目录的实测结果。

## 复现与接续

先核对 ZIP 指纹，解入新空目录。执行 `python -I -B -X utf8 <解包>/reproduce.py --ilasm C:/Windows/Microsoft.NET/Framework64/v4.0.30319/ilasm.exe --out <新目录>`。检查生成的 `reproduction.json`，用 `Get-FileHash -Algorithm SHA256` 检查中间件和最终件，并与实装原件逐字节对照。`RESULT.json` 列出入口、依赖、两个输出的预期值和证据文件指纹。

本地静态范围无未闭合缺口。本轮交付为 CIL 组装和布局回放。EDR 产品本体及其他外部组件仅记录引用和调用边界，授权继续由原厂组件处理。宿主加载、签名信任、界面实际显示与交互、计算和保存对照留到 Windows 重建阶段。总控回收冻结 ZIP、独立复核与工具 Issue 草案后办理主干登记。
