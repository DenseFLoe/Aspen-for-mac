# NNSolver.dll 静态验收未通过

2026-12-03 按 GitHub 主干 `a33baec334b2f4e54e54c29e29237c1a4b9ccee7` 和本机原件复查。

- 产品归属 `Plus`
- 本机原件 `C:\Program Files\AspenTech\Aspen Plus V15.0\GUI\Xeq\NNSolver.dll`
- 文件版本 `1.4.0.0`，大小 85,064 字节
- 原件 SHA-256 `382fcba7fbb78d42758c31fd1fd29355518614227251bdf7edbfb0e71c478df9`

本机原件和主干反汇编身份一致。原件中四段原生指令（48 字节）未见于主干反汇编，找回的 W2 伪 C 也未单列这些入口。反汇编的五张跳表 51 项只明确交付 5 项，三个间接索引表各缺 19 字节。导出虚表、异常展开和必要资源仍需配套交付。

总控重新运行逐件检查，核对已确认缺口。修复后使用相同原件重新检查上述差异，并复验整件代码、PE 结构和必要资源。

- [总控复核证据](%E5%A4%8D%E9%AA%8C-20261203/%E6%80%BB%E6%8E%A7%E7%BC%BA%E5%8F%A3%E5%A4%8D%E6%9F%A5.json)
- [实施复查与复现步骤](%E5%A4%8D%E9%AA%8C-20261203/%E5%AE%9E%E6%96%BD%E5%A4%8D%E6%9F%A5%E8%AE%B0%E5%BD%95.md)
- [NNSolver.dll.c.txt](%E5%A4%8D%E9%AA%8C-20261203/NNSolver.dll.c.txt)，SHA-256 `6756abe4325fb7e67e7f7068e8ee81af3add73ba12f7ce92dcb764b0b6ec1722`

原目录的来源报告和历史交付随对象迁移。
