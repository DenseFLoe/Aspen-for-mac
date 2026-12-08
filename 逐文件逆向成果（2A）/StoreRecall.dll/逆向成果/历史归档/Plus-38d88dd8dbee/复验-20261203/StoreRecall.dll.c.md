# StoreRecall.dll.c.txt

W2 的 IDA 9.5 / Hex-Rays x64 原生伪 C，从发布包恢复，大小、指纹均与制作者报告一致。本件状态为确认缺口。伪 C 有 2,970 个函数入口及四条局部变量分配失败警告，第 80029 行将 32 位码点作为指针宽度的值读取。逐项位置、原件和输出指纹见 lane-095 的 result.json 及静态证据。

交付 SHA-256 为 `a769e5acccf546a9c4a003b7d918aa17e139acc9574a3d00d8fbfd9d51acf5dd`。
