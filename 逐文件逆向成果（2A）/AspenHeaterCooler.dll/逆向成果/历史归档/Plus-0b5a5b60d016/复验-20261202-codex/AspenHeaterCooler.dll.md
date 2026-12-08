# AspenHeaterCooler.dll 静态验收未通过

原件为 Plus V15 的 `AspenHeaterCooler.dll`，主干原路径记录在本原件归档目录。本机安装原件 SHA-256 为 `d076d9aaabf9a97b93d496dee3e86009a35d8a7f5e9e35a96ae7ca7b73f053e9`。

指定提交缺少说明所列的伪 C 及两个原件资源。另存伪 C 的三个浮点初始化调用使用了会改变数值的无符号整数写法，创建入口也缺少三张独立虚表的可复建映射。

补齐伪 C 与两项资源，恢复三个浮点参数的位模式和三张独立虚表之间的映射。重新核对调用指令、入口和虚表布局，并从完整交付重建验证。

逐件证据见 [baseline-readback.json](baseline-readback.json)、[native-static-evidence.json](native-static-evidence.json)。
