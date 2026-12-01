# AdsAccessor.dll

整件通过静态复验。产品 Plus / Properties，实装版本 41.0.0.2。

- 实装路径 `C:\Program Files\AspenTech\AprSystem V15.0\GUI\Xeq\AdsAccessor.dll`
- 原件 SHA-256 `aef59d35e28f0ad0fe24ff76481092df625c32df0d605d964508893fddb4f083`
- 历史归档 `逆向成果/待静态验收/Plus/[ProgramFiles64Folder]/AspenTech/AprSystem V15.0/GUI/Xeq/AdsAccessor.dll`
- 主干复验基线 `b7cf0dfae09e22829a9aa5c726e78b5ca7a68103`

可编辑 C# 与 Win32 资源冷建。20069 个方法定义、20046 个方法体、8613 个字段和 24 张元数据表逐字节核对一致。CLR 入口为 0，Windows CUI 子系统和 _CorDllMain 引导绑定一致。

源码沿用已有 C# 配方。解包后按 README 使用 Roslyn 3.8、两份 .NET Framework 4.8 引用和经指纹核对的 AdbComInterfaces.dll 冷建。候选保持 DLL 结构。MVID、生成时间、调试记录和 Authenticode 签名单列为构建差异，宿主加载和运行行为留到 Windows 重建对照阶段。

- [方法和字段逐项指纹](方法与字段核验.zip)
- [解包冷建核验](解包冷建核验.json)
