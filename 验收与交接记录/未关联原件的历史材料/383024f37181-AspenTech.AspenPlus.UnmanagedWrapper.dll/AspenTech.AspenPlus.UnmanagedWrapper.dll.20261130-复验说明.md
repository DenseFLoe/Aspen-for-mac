# AspenTech.AspenPlus.UnmanagedWrapper.dll 静态复验

实装原件 SHA-256 为 `12726eceaf4fc869053e42931c17f89bc555dcffcf2e7bcf665bfc1a6b78e929`。正常托管和原生结构的独立复验已覆盖 5,848 个 CIL 方法体、7,577 个 CLR 修复槽和两份 PE 资源。9 段原生局部候选有 8 段在相同布局下字节一致。

剩余 220 个原生间接转移和 4,776 个 CIL calli 缺完整目标证据，混合工程尚未完整重建。下一步补查未覆盖的对象来源、调用对应关系及数据布局。 整件静态验收未通过。

冻结证据 ZIP SHA-256 为 `66f7d0e5f5b1e5be4ae55da629e98df9d5283d3b3505695e32914589649cb48a`。独立复核报告 SHA-256 为 `e8b377ead360da2496c35ddd1f48643c48b4017f4323b27311ccae11c168c499`。保留旧版交付和说明。共享工具问题见 [Issue #518](https://github.com/DenseFLoe/Aspen-for-mac/issues/518)。
