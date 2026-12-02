# Aspenproperty95.dll 静态验收未通过

原件为 Properties V15 的 `Aspenproperty95.dll`，主干原路径记录在本原件归档目录。本机安装原件 SHA-256 为 `26bb9c7efc5ff62501e4753be56267775885ef8d5f34840c12fd1f38a533a5f4`。

8 段 VB6 过程和 3 项 PE 资源冷复验通过，补齐的 15 段原生转接逐字节相等。仍缺窗体属性与绑定、完整的 VB 对象和 COM 注册装载数据、同版本控件的实际接口成员以及可冷构建的整件 PE。

补齐原版 VB6 窗体属性和事件绑定、完整 VB 对象、COM 注册与装载记录，以及同版本控件实际接口。用可编辑交付从空目录重建整件 PE，对照窗体、接口、资源、入口和原有过程。

逐件证据见 [Aspenproperty95.dll.static.json](Aspenproperty95.dll.static.json)、[Aspenproperty95.dll.baseline.json](Aspenproperty95.dll.baseline.json)。
