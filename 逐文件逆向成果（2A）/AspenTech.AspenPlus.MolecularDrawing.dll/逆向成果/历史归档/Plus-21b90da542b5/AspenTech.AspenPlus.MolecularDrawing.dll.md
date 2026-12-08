# AspenTech.AspenPlus.MolecularDrawing.dll 静态修复复验

**静态验收通过。** 本件为 Aspen Plus 与 Aspen Properties 共用的 WPF 分子绘图组件，主干归属 Plus。安装版本 41.0.0.614，原件 SHA-256 bc70c509fa679c3a0cdcffe4c1cdc94a897e12531d3aa3da8c7d70d261f63d3a。

## 补齐与复验

补齐前一轮确认缺少的 373 条异常处理记录、两份 CLR 资源和 Windows 版本资源。正式交付包含可编辑 IL、资源、版本模型和构建入口。总控核对包内 11 个文件的完整指纹，在独立目录冷建。另一次独立复核逐项核对 2,953 个实现、63,221 条解析到符号的指令、373 条含精确区间和类型的有序异常子句、749 处非空局部变量声明及全量符号化反汇编。分支、调用目标、异常及资源入口吻合。两份 CLR 资源和 Windows 版本资源均与原件逐字节一致。

v12 正式复跑的 Windows 版本资源通过，CLR 回执保留未决。独立复核确认原始令牌顺序发生重新编号，资源目录差异为 7 字节零填充。复编件保留相同 PE 加载标志和导入边界。独立冷建之间的差异限于构建时间戳和模块标识。原版发布签名、调试目录及运行期行为留待 Windows 阶段验证。[工具议题 #594](https://github.com/DenseFLoe/Aspen-for-mac/issues/594)

## 复现

解开源码包，运行包内 build.py，按包内报告指定系统 .NET Framework ILAsm 与包外输出路径。用相同 ILDasm 分别对安装原件和新产物运行带 /utf8、/raweh 和 /typelist 的静态反汇编。对照精确指令和异常区列表，归一化构建标识、字段初始化标签、连续属性及访问器的输出顺序。用资源条目原名和实际载荷对照，单独核对被引用范围以外的零填充。记录中的工具指纹、命令选项及交付指纹用于复查。

- [完整源码包](AspenTech.AspenPlus.MolecularDrawing.dll.%E9%9D%99%E6%80%81%E4%BF%AE%E5%A4%8D%E6%BA%90%E7%A0%81.zip)
- [总控复查和文件指纹](%E6%80%BB%E6%8E%A7%E9%9D%99%E6%80%81%E5%A4%8D%E6%9F%A5.json)
- [前次主干失败报告](AspenTech.AspenPlus.MolecularDrawing.dll.%E5%89%8D%E6%AC%A1%E9%9D%99%E6%80%81%E9%AA%8C%E6%94%B6.md)
- [归档说明](AspenTech.AspenPlus.MolecularDrawing.dll.%E5%BD%92%E6%A1%A3%E8%AF%B4%E6%98%8E.md)
