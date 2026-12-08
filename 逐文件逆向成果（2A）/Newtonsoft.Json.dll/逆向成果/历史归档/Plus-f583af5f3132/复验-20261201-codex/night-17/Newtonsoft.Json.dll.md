# Newtonsoft.Json.dll

整件静态验收通过。实装文件来自 Aspen Plus V15.0 的 APRSystem 共用目录。原件路径为 C:\Program Files\AspenTech\AprSystem V15.0\GUI\Xeq\Newtonsoft.Json.dll，原件 SHA-256 为 e1e27af7b07eeedf5ce71a9255f0422816a6fc5849a483c6714e1b472044fa9d。程序集版本 13.0.0.0。归档基线为 d2a7638e613fcb2c661326818fbbf07c05f6f358。

从可编辑 IL 与版本资源复原。Core ILAsm 支持原件两处带注解的泛型约束，源中保留 112 个空 InitLocals 方法头。三个原本无 Param 表行的构造器由构建配方按方法身份和签名恢复。复核 4,092 个 CIL 方法体、121 个无体声明、316 个异常处理记录、4,827 项参数、22 处字段初值和 482 条 TypeSpec。九组绑定、全部方法声明与 PE 装载字段复核一致。

从源码包在空目录重新构建。源码包 SHA-256 为 b57ed1f87216705385762613eafa86843b87adfbe225390074df8e8ee51cd384。复核构建 SHA-256 为 d204d6f6e0aa6efa714f73fe932f17954a3dd40418867c98ef29472aaf12eb5d，程序集名、公钥、资源及声明均静态读回。空强名槽和缺少厂商 Authenticode 证书为本次未签名构建的预期差异。宿主加载与运行行为留待 Windows 重建对照。

在空目录解包后运行构建。源码包的 build.json 固定工具指纹。

~~~powershell
python -B build.py --ilasm <Core-ILAsm.exe> --out <新目录>
~~~

- [源码包](newtonsoft-json-source.zip)
- [逐件复核](本轮核验.md)
- [声明、方法与资源](summary.json)
- [TypeSpec 指纹对照](typespec.json)
- [构建回执](cold-build.json)
