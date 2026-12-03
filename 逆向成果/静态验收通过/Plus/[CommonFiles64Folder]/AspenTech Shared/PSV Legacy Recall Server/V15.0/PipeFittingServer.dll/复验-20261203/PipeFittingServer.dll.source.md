# PipeFittingServer.dll.source.zip

本件可编辑源码与复现资料包。来源为 2026-12-01 夜班留存的已审阅源码包，复核时保持 28 个成员及 ZIP 字节原样。ZIP 共 355,092 字节，SHA-256 为 `32a4a28f0878f49105e80f8086ba7201430223f973be32d671585437348a3ffc`。

`source/PipeFittingServer.il` 为可组装的 IL，`source/PipeFittingServer.res` 为版本资源。复现时从 IL 重新生成全部方法体。包内布局工具按源码生成字节应用已核对的令牌映射和方法头格式，保留随包提供的原始元数据、PE 资源区、签名、调试和布局材料。证据列出各成员指纹及重新配对后逐个方法体的指纹。

提取到新目录后，运行 `python -I -B -X utf8 build.py --ilasm <ILAsm 9.0.23 路径> --output <新的输出路径>`。ILAsm 文件 SHA-256 为 `14f6679730953a2ad6a91f4e986b0ef270d5144ef63aa2e8f5e4f823c3dd5fbc`。复现输出应等于 `PipeFittingServer.dll` 的安装原件。[验收说明](PipeFittingServer.dll.md) · [逐件证据](PipeFittingServer.dll.static-readback.json)
