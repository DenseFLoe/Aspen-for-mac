# hyploader.dll 静态验收未通过

2026-12-03 总控对照已验证主干 `13baa98f53598b9d193d5096f3d1b7db3883642e` 和本机安装原件复查。

- 产品 `Plus`
- 原件 `C:\Program Files\Common Files\Hyprotech\COMThermo\hyploader.dll`
- 文件版本 `35.0.0.1`，大小 157,120 字节
- 原件 SHA-256 `640d215d64a6b5125f29fc8631ff6f77cd25e6d9f38d8afbc7c27e689cee5339`

独立复编 COM 注册材料、七张虚表和五项资源，核对九处旧漏列指令。仍缺构造函数的异常状态和清理映射、七个 RTTI 定位器定义及 ATL 模块的全局绑定。

修复后使用同一原件重查上述缺口，并核对整件实现、装载结构和必要资源。旧交付和来源报告随原件目录迁移。

- [总控复跑证据](%E4%BF%AE%E5%A4%8D%E5%A4%8D%E9%AA%8C-20261203-056/%E6%80%BB%E6%8E%A7%E7%BC%BA%E5%8F%A3%E5%A4%8D%E6%9F%A5.json)
- [实施复查、证据说明与复跑命令](%E4%BF%AE%E5%A4%8D%E5%A4%8D%E9%AA%8C-20261203-056/%E5%AE%9E%E6%96%BD%E5%A4%8D%E6%9F%A5%E8%AE%B0%E5%BD%95.md)
- [hyploader.dll.asm.txt](%E4%BF%AE%E5%A4%8D%E5%A4%8D%E9%AA%8C-20261203-056/hyploader.dll.asm.txt)，SHA-256 `5e003284a93cceb43ba0df2df2bfda016f4a074df87ba286824a347033f56898`
- [hyploader.dll.hyp-vtables.S](%E4%BF%AE%E5%A4%8D%E5%A4%8D%E9%AA%8C-20261203-056/hyploader.dll.hyp-vtables.S)，SHA-256 `2aaa61f81a1c08ee663bfd05a6854f2bc33a9f44acc7612210e2d94310704b32`
- [hyploader.dll.register.c.txt](%E4%BF%AE%E5%A4%8D%E5%A4%8D%E9%AA%8C-20261203-056/hyploader.dll.register.c.txt)，SHA-256 `af2521b14586d9bd7079a448f40051f51a81509b4b22255e79707a32efa5db2a`
- [hyploader.dll.res](%E4%BF%AE%E5%A4%8D%E5%A4%8D%E9%AA%8C-20261203-056/hyploader.dll.res)，SHA-256 `153699586d319ec9c7d313292e066d5971fd8ba8d792878150d069bc891bc516`
- [前次静态验收报告](hyploader.dll.%E5%89%8D%E6%AC%A1%E9%9D%99%E6%80%81%E9%AA%8C%E6%94%B6.79980591339c.md)
