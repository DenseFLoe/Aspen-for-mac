# Microsoft.Extensions.Options.dll

产品为 Aspen Plus，归属共享组件 AspenTech Shared。实装文件位于 `C:\Program Files (x86)\Common Files\AspenTech Shared\Microsoft.Extensions.Options.dll`，文件版本 8.0.23.53103，大小 68880 字节。原件 SHA-256 为 `854f50bfd46336b9a7a0a8803e608d53874cb2e5e1cb7f0ff78865395ad87ef4`。GitHub 基线为 `27eab076942352ad057db9afadc3af8ee78120dc`，原路径为 `逆向成果/待静态验收/Plus/[CommonFilesFolder]/AspenTech Shared/Microsoft.Extensions.Options.dll`。

可编辑 IL 与资源独立冷构建。382 个 CIL 方法体、17 个无体声明、10 个异常子句、2 项托管资源及 1 项 Win32 资源均经双侧读回。 ILSpy 两侧全部 399 个方法及声明的规范化文本一致。ECMA-335 读取器按声明类型、名称、调用约定、泛型元数、返回值与参数签名对应方法。解析了操作数目标、异常处理目标和局部类型，涵盖 227 行 GenericParam、1 行 GenericParamConstraint、136 行 TypeSpec 及 31 行 MethodSpec。

源码保存在 `source/orig.il`。复用了同指纹既有提取的 IL 与资源。构建按实装元数据保留 5 个缺席 Param 行及 18 个带 InitLocals 的空局部签名方法头。所有标为已排序且非空的元数据表经物理行序检查。保留每个属性所属对象、构造器、载荷及原次序，共 628 个拥有属性的对象，742 条属性。

在 Windows 的包根目录运行 `python -B build.py --out fresh` 可用 .NET Framework 64 位 ILAsm 和 PowerShell 7 生成候选。构建读取包内源码、资源和元数据声明。候选保留程序集公开身份。发行商强名称签名、Authenticode 和字节布局另列在 `evidence/pe.json`。Windows 宿主行为留待后续重建阶段。两侧程序集均只作静态读取。

逐方法证据位于 `evidence/ecma-method-index.json`。工具及源文件指纹在 `evidence/identity.json`，元数据、资源、声明及 ILSpy 结果在同目录。整件通过静态对照，等待发布组归档并回读主干。
