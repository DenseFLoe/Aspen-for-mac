# ILDASM 往返缺口与建议验收用例

[现有 Issue #534](https://github.com/DenseFLoe/Aspen-for-mac/issues/534) 已覆盖空签名 InitLocals。本件提供另外两个方法的复现。Framework ILAsm 4.8.4161.0 回编时，逐个删除 .locals init () 后对应 fat header 由 0x3013 变成 0x3003，CIL 和 nil 局部签名不变。保留这两个源码声明时，两个目标方法头与原件逐字节相同。

补充议题草案。ILDASM 9.0.2326.52216 将程序集 DebuggableAttribute 打印为注释并提示会自动添加。Framework ILAsm 在正常 DLL 模式组装后，该属性未出现在 CLR 元数据。显式恢复 DebuggableAttribute(DebuggingModes = 2) 后，构造函数与原 blob 0100020000000000 完全一致。建议将此类工具标记为自动生成的属性纳入 CLR 元数据读回。构造函数身份和 blob 多重集合可用于检出成员缺失，单独报告仅为元数据行排序的差异。

可使用独立的无签名 PE32 样本覆盖同类判定。固定原件，逐个删除显式 DebuggableAttribute 声明或空 .locals init ()，更新交付指纹再运行。每个案例应分别定位到变动的属性或方法头。换路径保留等价输入，应保持判定。此次实测命令、三个单点负对照及完整指纹见 REPRODUCE.md 和 evidence/source-controls.json。

