# AspenTech.NGP.CalculationService.dll 声明和互操作复验

产品归属 Plus / Properties，APrSystem V15.0 Engine。文件版本 41.0.0.39。安装原件位于 C:/Program Files/AspenTech/APrSystem V15.0/Engine/Xeq/AspenTech.NGP.CalculationService.dll。

原件 SHA-256 b712067d888beaafe147fc268564200519a5f05a7918aa1765f3924b3bea91b7。修复候选 SHA-256 4dd6c9fc335052fc31710aa32e08ed01af9ac4c578eece3de26c08308b125ff1。主干基线 d2a7638e613fcb2c661326818fbbf07c05f6f358。

原 MethodDef 06000002 至 06000005 的构造参数没有名称。ILDasm 为显示生成 A_1。交付 IL 用专用占位符注明空名，构建器核实对应参数没有标志、常量、封送或特性后写空。

Cecil 读回一致覆盖 1,177 条声明、624 个 MethodDef、595 个 CIL 方法体和九项绑定投影。System.Reflection.Metadata 另核对原件和候选的 970 条 Param、29 条 ImplMap、0 条 FieldMarshal 以及所有非空元数据表的行数。P/Invoke 逐项检查所属方法、导入模块、入口名、标志和实现标志。

解包后可用 python -B build.py --cecil <build.json 指纹匹配的 Mono.Cecil.dll> --out fresh 冷建。互操作读取命令为 pwsh -NoProfile -File read-interop.ps1 -Original <original> -Candidate <candidate> -ClrMethods <双方 CLR 指纹及方法投影> -OutputPath <json>。原件与候选均只作静态读取。Windows 加载与外部调用留待重建对照。
