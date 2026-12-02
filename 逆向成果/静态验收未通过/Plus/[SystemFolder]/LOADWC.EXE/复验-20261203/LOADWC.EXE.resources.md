# LOADWC.EXE PE 资源补件

以[逐件说明](LOADWC.EXE.md)所述本机原件为唯一数据源。资源包 SHA-256 `7f4727dbfb5adf36a0d40a7b445838d0e874c65b8b9ea0f548aeec82a2c73589`，包含对话框 10、字符串块 7、版本信息 1 的 1,602 字节原始净荷。包内 `resources.json` 记录类型、ID、语言、代码页、位置、指纹和可读布局。已用项目资源表解析与 pefile 双向核对，并回读 ZIP 验证 3 个净荷。

对话框采用标准 Windows 模板。控件 1000 与 1001 同起点，由设置或移除状态切换，控件 1002 显示动态文字。资源补件可用于整件复验。回调及整件的剩余要求见[逐件说明](LOADWC.EXE.md)。[标准对话框模板](https://learn.microsoft.com/windows/win32/api/winuser/ns-winuser-dlgtemplate)
