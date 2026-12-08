# 范围裁定记录

- HyCOGUI.dll：A（Aspen Plus 共享组件）。证据：MSI 组件 A0150652… key path 为本 DLL，Aspen Plus V15 等四产品直接安装（平级 owner）。
- HyCOGUI11.dll：A。证据：组件 8837CE37…（同目录，另一指纹）同挂四产品；实施方补注册表读数。
- Simdll.dll：不入 2B。证据：含 4 处许可证字样与 SimSetLicenseInfo setter，但不实现授权校验、无 flexlm/Sentinel/SLM 依赖；u0486 失败路径只报错返回。判据差异：若按“含任何许可字符串/接口即入 2B”，需重审。
- 2A 状态未改；以上仅为范围裁定，台账回写待项目口径。
