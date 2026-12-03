# ThUtilityManager.dll 静态验收未通过

2026-12-03 按 GitHub 主干 `a33baec334b2f4e54e54c29e29237c1a4b9ccee7` 和本机原件复查。

- 产品归属 `Plus`
- 本机原件 `C:\Program Files\Common Files\Hyprotech\COMThermo\ThUtilityManager.dll`
- 文件版本 `35.0.0.1`，大小 157,120 字节
- 原件 SHA-256 `4cd8fec0ff53729a82a42c1fa340ef83f01182b20a7040f1bd71323faff441fb`

主干两份相同汇编均漏列 5 字节函数尾部；已补交完整 19 字节函数的可汇编片段，冷汇编与原件逐字节一致。已补齐 W2 伪 C 和五项 PE 资源。整件的可编辑代码、两处未展开跳转、异常展开和数据布局仍需复验。

总控重新运行逐件检查，核对已确认缺口。修复后使用相同原件重新检查上述差异，并复验整件代码、PE 结构和必要资源。

- [总控复核证据](%E5%A4%8D%E9%AA%8C-20261203/%E6%80%BB%E6%8E%A7%E7%BC%BA%E5%8F%A3%E5%A4%8D%E6%9F%A5.json)
- [实施复查与复现步骤](%E5%A4%8D%E9%AA%8C-20261203/%E5%AE%9E%E6%96%BD%E5%A4%8D%E6%9F%A5%E8%AE%B0%E5%BD%95.md)
- [ThUtilityManager.dll.c.md](%E5%A4%8D%E9%AA%8C-20261203/ThUtilityManager.dll.c.md)，SHA-256 `8673644f30d5c313360517b15e7ea32c3907259a6e9d0bac333a1971eb9ebd71`
- [ThUtilityManager.dll.c.txt](%E5%A4%8D%E9%AA%8C-20261203/ThUtilityManager.dll.c.txt)，SHA-256 `c95d154b38f8ac722711cdfa5a84d49f7201ad1b40fd44dc3cdb1c684a855aaa`
- [ThUtilityManager.dll.rangecheck.md](%E5%A4%8D%E9%AA%8C-20261203/ThUtilityManager.dll.rangecheck.md)，SHA-256 `47ebd923fd18ed682932a53e26753883e704a85f65dc02ccf0c663268fb88af9`
- [ThUtilityManager.dll.rangecheck.s](%E5%A4%8D%E9%AA%8C-20261203/ThUtilityManager.dll.rangecheck.s)，SHA-256 `a4afe35c0e57c829cd21ed98c47d7f56f16c0585f1fff2ae01e924a670e65d67`
- [ThUtilityManager.dll.resources.md](%E5%A4%8D%E9%AA%8C-20261203/ThUtilityManager.dll.resources.md)，SHA-256 `27afdb8bcfe1e7ed700861c37d6be099b9fe6c258b9cd331be6d1fa60c8da6e4`
- [ThUtilityManager.dll.resources.zip](%E5%A4%8D%E9%AA%8C-20261203/ThUtilityManager.dll.resources.zip)，SHA-256 `3b89b21bcef03ce8e831f2f8ddb1cca777fc646d3cef92fa1dff741992d9cf01`

原目录的来源报告和历史交付随对象迁移。
