# IconCtrl.dll

通过静态验收。产品 Plus，文件版本 `35.1.0.3598`，程序集版本 `35.1.0.3598`。实装原件 `C:\Program Files\AspenTech\AprSystem V15.0\GUI\Xeq\IconCtrl.dll`，348712 字节，完整 SHA-256 `22b27245bc76ef9126411c614ac65282c3c27d306b31040fe7bf4d68094e663c`。主干基线 `d2a7638e613fcb2c661326818fbbf07c05f6f358`，原目录 `逆向成果/待静态验收/Plus/[ProgramFiles64Folder]/AspenTech/AprSystem V15.0/GUI/Xeq/IconCtrl.dll`。

原件与候选均为 PE32 IL-only。逐件核对 1140 个 CIL 方法体、4 个无体声明、211 个异常子句、3 项 CLR 资源、3 个静态字段初值和 Win32 版本资源。`.g.resources` 中 4 项 BAML 的原始字节一致，独立核对的 19 个连接 ID 对应相同字段或事件处理器。逐页证据见 `evidence/wpf-layout-review.json`。

冷编省去 3 条 TypeRef 和 3 条 MemberRef。类型的唯一表引用来自同组构造器行，方法 IL、捕获类型、签名和其他元数据中无使用点。原版与候选的 Assembly.Version、Culture 和 68 个实际 Param.Out 标志一致。已在实装 `mscorlib.dll` 中读回三种伪属性的真实构造器。两侧交付和目标同目录无适用的程序集配置文件。直接枚举元数据行可以看到差异。

交付含可编辑 IL、原始资源和冷编入口。使用 Framework ILAsm 4.8.4161.0，解包后运行 `python -B build.py --out fresh`。界面操作和宿主装载留在 Windows 重建对照阶段。
