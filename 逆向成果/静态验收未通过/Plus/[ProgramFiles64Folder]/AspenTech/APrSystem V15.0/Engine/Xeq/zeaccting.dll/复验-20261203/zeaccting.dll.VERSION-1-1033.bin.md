# zeaccting.dll 的版本资源

此文件保存 Aspen Plus `zeaccting.dll` 原件的唯一 PE 资源，键为 `RT_VERSION / 1 / 1033`，原件 RVA 为 `0x1f060`，长度为 808 字节。原件版本为 `41.0 Build 605`，原件 SHA-256 为 `70085572f9dd0f1f757f2d6df3cd8e32aa72b5dfcdaccc77744b04c60e0da808`。

资源 SHA-256 为 `d1f1deec91ef680b52762666040896d5f8e49a4cad7c485b7a88ac16cc1c43ad`。`recheck-native.py` 用 `pefile 2024.8.26` 读取资源目录，并比较原件中该键指向的内容与交付文件，结果逐字节一致。整件仍为已确认缺口，待补全代码、跳表及其 PE 布局后将这项资源纳入整件复验。
