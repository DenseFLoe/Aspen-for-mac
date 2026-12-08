# acmexp.dll 静态验收未通过

2026-12-03 总控对照已验证主干 `d52b9101f856d09e03b551eccc01867023f5e83d` 和本机安装原件复查。

- 产品 `Plus`
- 原件 `C:\Program Files\AspenTech\AMSystem V15.0\Bin\acmexp.dll`
- 文件版本 `41.0.0.610`，大小 1,019,432 字节
- 原件 SHA-256 `71900898b31f26854d2f48434aaa259bd0ed255b077e5648c057fe16a70fa903`

正式和阶段反汇编均缺原件的 20 个可定位直跳或直调目标。两份伪 C 的同一函数遗漏跳转前的对象指针调整，正式伪 C 另有原件诊断文字被改写。版本与清单资源及可验证的 PE 结构均缺少配套交付。

修复后使用同一原件重查上述缺口，并核对整件实现、装载结构和必要资源。旧交付和来源报告随原件目录迁移。

- [总控复跑证据](%E5%A4%8D%E9%AA%8C-20261203/%E6%80%BB%E6%8E%A7%E7%BC%BA%E5%8F%A3%E5%A4%8D%E6%9F%A5.json)
- [实施复查、证据说明与复跑命令](%E5%A4%8D%E9%AA%8C-20261203/%E5%AE%9E%E6%96%BD%E5%A4%8D%E6%9F%A5%E8%AE%B0%E5%BD%95.md)
- [acmexp.dll.formal.c.txt](%E5%A4%8D%E9%AA%8C-20261203/acmexp.dll.formal.c.txt)，SHA-256 `f7aa019b30c8e0ffa3bb4bf2679e7240945d95fd31ad9b0ed8895a26f1f9d46d`
- [acmexp.dll.stage.c.txt](%E5%A4%8D%E9%AA%8C-20261203/acmexp.dll.stage.c.txt)，SHA-256 `c563e0c22bd1d8165cb9cb2f83d7038539fa84b15a9eea41c43326fc6c0a8923`
