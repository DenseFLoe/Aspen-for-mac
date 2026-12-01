# ActiveXtender.dll

静态验收通过。产品归属 Plus。实装版本 41.0.0.1，原件路径 C:\Program Files\Common Files\Hyprotech\CAPE-OPEN\ActiveXtender.dll，397256 字节，SHA-256 808432f879bf5b3b1456ba68d2f6ac6106a404b6aa7f86ee8bee54eb0dbc8ccf。

原归档 逆向成果/待静态验收/Plus/[CommonFiles64Folder]/Hyprotech/CAPE-OPEN/ActiveXtender.dll。清单基线 27eab076942352ad057db9afadc3af8ee78120dc。保留该目录的 W2 历史材料，新增由同一安装原件导出的可编辑 IL 与必要资源。

核对 1005 个 CIL 方法体、842 个无体声明、161 个异常子句、0 个字段初值和 2 个托管资源。 已逐项读回声明、解析后的指令及调用绑定、异常、字段内容、资源、PE 入口和加载标志。evidence/method-index.json 记录签名和投影指纹。evidence/method-definitions.json 提供两侧的原始方法令牌和声明标志。源码保留 1 项 DebuggableAttribute、16 个空 InitLocals 方法头的原定义。

组装后按原件恢复 248 个 COM 零 RVA 占位声明的标志和 2 个空参数名。RVA 零状态、实现标志、参数序号和封送描述均已双边核对。独立的元数据表读回记录见 evidence/com-readback.json。两个 WinForms 内嵌资源逐项读回，与窗体初始化及事件连接相关的 IL 也在完整比较范围内。原件内的 COM 类型声明随这份 Plus 共享组件一起核对。

解包后运行 python -B build.py --out fresh。工具版本和指纹在 evidence/receipt.json。PE 证书、签名策略及宿主运行行为留到 Windows 对照阶段。
