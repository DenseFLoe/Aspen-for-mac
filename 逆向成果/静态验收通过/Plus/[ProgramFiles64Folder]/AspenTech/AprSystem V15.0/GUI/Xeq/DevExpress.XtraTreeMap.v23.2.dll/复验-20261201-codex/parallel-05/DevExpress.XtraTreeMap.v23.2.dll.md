# DevExpress.XtraTreeMap.v23.2.dll

通过静态验收。产品 Plus，文件版本 23.2.4.0，程序集版本 23.2.4.0。实装原件 C:\Program Files\AspenTech\AprSystem V15.0\GUI\Xeq\DevExpress.XtraTreeMap.v23.2.dll，282216 字节，完整 SHA-256 `51f2559103b9d7c9497cb7cedeee8afb0b6412f3fc8b028d7db99b424ff293ad`。原目录 `逆向成果/待静态验收/Plus/[ProgramFiles64Folder]/AspenTech/AprSystem V15.0/GUI/Xeq/DevExpress.XtraTreeMap.v23.2.dll`。静态验收基线 `27eab076942352ad057db9afadc3af8ee78120dc`。

逐项比对 2255 个 CIL 方法体、234 个无体声明、109 个异常子句、1 项 CLR 资源、1 个静态字段初值和 1 项 Win32 资源。

冷编候选省去原件 4 条没有有效令牌使用点的 TypeRef。两侧属性构造器签名、属性所有者及原始载荷一致。序列化类型名含相同的程序集版本、区域性、公钥令牌，已在实际提供方读回定义。两侧原始表、签名、IL、EH 和配置核验见 `evidence/reference-readback.json`、`evidence/definition-readback.json` 和 `evidence/config-readback.json`。直接枚举 TypeRef 行可以观察到差异。

交付含可编辑 IL、原始资源文件和冷编入口。使用 Framework ILAsm 4.8.4161.0，解包后运行 `python -B build.py --out fresh`。编译生成的 PE 保留程序集声明身份，签名和宿主装载行为留待 Windows 重建对照阶段。
