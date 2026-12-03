# pppetroprop.dll 静态修复源码包

将 verify_cold_rebuild.py、recover_source.py 和名为 assignment-8fca6cab-56ee275e.json 的派工 JSON 放在同一工作目录。派工 JSON 记录 original、sha256、size、verifierEntry 与 verifierEntrySHA256。解包到工作目录的子目录，运行 python -B -X utf8 verify_cold_rebuild.py build SOURCE BUILT BUILD_REPORT，再以 compare 子命令生成逐件对照。

包 SHA-256 cb3d3f7ba7c653a9856cca27e366154430743df1cb8f53bd8c78677ba86d0ca2。
