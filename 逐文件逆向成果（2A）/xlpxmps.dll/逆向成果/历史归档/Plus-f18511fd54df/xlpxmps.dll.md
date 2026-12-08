# xlpxmps.dll 静态验收未通过

2026-12-03 总控对照已验证主干 `2047320ff3dfe481d5f234cbfb7cc66ade386a9c` 和本机安装原件复查。

- 产品 `Plus`
- 原件 `C:\Program Files\AspenTech\OOMF V15.0\xeq\xlpxmps.dll`
- 文件版本 `14.0.41.0`，大小 1,695,784 字节
- 原件 SHA-256 `ef10756ee912ae6a4a1eb7e979eec6e43335f02944b095a4f0c2c9e105e26617`

两版汇编均遗漏三个由原件机器指令直接到达的目标，六项示例跳转表只导出一项。两版伪 C 的正弦余弦小输入分支丢失原件的向量返回，正式伪 C 还误改了正常输出文本。交付缺少导出数据和 PE 资源定义，两份历史伪 C 和四项原件资源已找回。

修复后使用同一原件重查上述缺口，并核对整件实现、装载结构和必要资源。旧交付和来源报告随原件目录迁移。

- [总控复跑证据](%E5%A4%8D%E9%AA%8C-20261203/%E6%80%BB%E6%8E%A7%E7%BC%BA%E5%8F%A3%E5%A4%8D%E6%9F%A5.json)
- [实施复查、证据说明与复跑命令](%E5%A4%8D%E9%AA%8C-20261203/%E5%AE%9E%E6%96%BD%E5%A4%8D%E6%9F%A5%E8%AE%B0%E5%BD%95.md)
- [xlpxmps.dll.resources.md](%E5%A4%8D%E9%AA%8C-20261203/xlpxmps.dll.resources.md)，SHA-256 `6eeb7c92721997e7f4227c7198fe35e711a367160c6a6a160e742f9b577aefb5`
- [xlpxmps.dll.resources.zip](%E5%A4%8D%E9%AA%8C-20261203/xlpxmps.dll.resources.zip)，SHA-256 `879834bfcf5923da91f288342fc8ea5dd69bce48eed39723800979ff2d525bfc`
- [xlpxmps.dll~3a6504e4d95f.c.txt（ZIP）](%E5%A4%8D%E9%AA%8C-20261203/xlpxmps.dll~3a6504e4d95f.c.txt.zip)，解包后 SHA-256 `3a6504e4d95fab01e6f474326cd406e4975e2163e027245d97ee4ffb59485474`
- [xlpxmps.dll~c5785f9a6d10.c.txt](%E5%A4%8D%E9%AA%8C-20261203/xlpxmps.dll~c5785f9a6d10.c.txt)，SHA-256 `c5785f9a6d10da056ced5777d04a4ddf0dc66b499a2ecf5d02d32c24d0e335a6`
