# AspenTech.ActivationDashboard.GHGEmission.dll

**静态验收通过，待总控登记及发布。** 冻结的 v7 从空目录执行源码重建，产物为 35,880 字节，与 Aspen Plus V15.0 实装原件逐字节一致。GitHub 主干基线 `7a23eb28ff4bb24159e86b2eb805decf2f633367` 中，该件状态为待静态验收。 [主干验收标准](https://github.com/DenseFLoe/Aspen-for-mac/blob/7a23eb28ff4bb24159e86b2eb805decf2f633367/docs/static-acceptance.md)

| 项目 | 核验值 |
| --- | --- |
| 来源 | Aspen Plus V15.0，文件和程序集版本 `41.0.0.19` |
| 原相对路径 | `Plus/[ProgramFiles64Folder]/AspenTech/Aspen Plus V15.0/GUI/Xeq/Modules/AspenTech.ActivationDashboard.GHGEmission.dll` |
| 原件及重建 DLL SHA-256 | `dc23fbc9f66dc7af0e3eed3f99658dc0ea0c1e1d3a46e8c6eb65326f9b04ebc2` |
| v7 ZIP | [源码归档](AspenTech.ActivationDashboard.GHGEmission.dll.v7.zip)，136,832 字节，33 个成员 |
| v7 ZIP SHA-256 | `c3c1d53965eb11297864078b56e8769b21ed24812222276ea4d7736cd0cfe009` |
| ILAsm 中间 DLL SHA-256 | `7c9059c9a1979388a12d8b4469f941bcd54362a974611184b3e36724e09c45f7` |

## 静态覆盖

- 原件为 IL-only 托管程序集。按 MethodDef 核对 56 个方法体，覆盖类型、字段、方法签名、接口、属性访问器和事件；原件无无体声明或异常处理区。方法体由 `editable/orig.il` 经 ILAsm 生成，回放时定位原 RVA、重锚 83 个令牌操作数并恢复 3 个 `InitLocals` 标志。
- 两个托管资源成员随 ILAsm 输出生成，重放时按原件对齐。最终资源清单与原件一致，覆盖 `dashboarditem.baml`、WPF 连接器和 15 个本地化字符串，并核对了一个 Win32 版本资源叶。布局复现沿用原始 CLR 元数据、调试记录、CLR 引导尾部、Win32 资源、重定位及证书表。
- v7 从 v6 派生，移除预编译 DLL，新增 `notes.md`，更新回执和工具链说明。22 项锁定构建输入和构建入口经指纹核对均一致。共用包自检报告 0 错误、0 违规。

## 复现与证据

解包到空目录后执行 `python -I -B reproduce.py rebuilt.dll`。本轮使用 Python 3.12.10 与 Microsoft ILAsm 4.0.30319.0（产品版本 4.8.4161.0）。构建入口会按 `build-plan.json` 验证输入和 ILAsm。回编中间件的第二个托管资源清单偏移经历校正，最终采用与原件一致的对齐和元数据。 [独立复核报告](evidence/REVIEW.md) · [v7 逐成员指纹和变更](evidence/release-readback.json)

宿主加载、签名信任、WPF 运行绑定和业务行为留到 Windows 重建对照阶段。
