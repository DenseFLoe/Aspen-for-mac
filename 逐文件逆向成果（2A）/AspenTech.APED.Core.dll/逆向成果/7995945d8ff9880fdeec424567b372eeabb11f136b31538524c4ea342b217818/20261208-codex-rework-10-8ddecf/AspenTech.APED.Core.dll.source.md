# AspenTech.APED.Core.dll 可编辑 IL 与布局复现

安装原件 SHA-256 为 7995945d8ff9880fdeec424567b372eeabb11f136b31538524c4ea342b217818。源码来自本轮执行方修订的 IL 与资源，布局配方从本件原件及新汇编件建立。

需要 Python 3.12、pefile 2024.8.26 及已核对指纹的 .NET Framework x64 ILAsm 4.8.4161.0。从解包目录使用以下命令。

    & $python -B -X utf8 .\build.py --ilasm $frameworkIlasm --output-directory $emptyOutput

布局步骤重发 1,858 个当次编译的 CIL 方法体。历史签名记录在签名覆盖内容通过原件摘要校验后恢复。构建无需读取安装原件或完整历史 DLL。每次生成文件记录在输出目录的 build.json。

[本轮主控验收](<../../../报告/7995945d8ff9880fdeec424567b372eeabb11f136b31538524c4ea342b217818/2026-12-08-20261208-codex-rework-10-8ddecf-主控回编与验收.md>) · [核验证据](<../../../报告/7995945d8ff9880fdeec424567b372eeabb11f136b31538524c4ea342b217818/2026-12-08-20261208-codex-rework-10-8ddecf-主控回编与验收-证据.json>)
