# 字符串索引说明

- `ascii_strings.tsv`：完整 ASCII 字符串出现索引；字节范围 `0x20–0x7E`，最短 4 字节，包含证书表里可打印片段。
- `utf16le_strings.tsv`：完整 UTF-16LE 宽字符出现索引；每个码元为可打印 ASCII `U+0020–U+007E`，最短 4 码元，扫描奇偶两种字节对齐。
- `strings_unique.tsv`：按（编码，文本）聚合的出现次数、首次文件偏移/首次 RVA 与所在区域。
- `summary.json`：区域、数量和 TSV 的 SHA-256。

TSV 均 UTF-8、制表符分隔、首行表头。`file_offset` 为相对完整原件的字节偏移；`rva`、`va` 只对 PE 头和节区原始字节填充，证书表位于文件偏移 `0x37D000` 起、不是 RVA 可寻址区域，故该区域 `rva_hex`/`va_hex` 为空。ASCII 与 UTF-16LE 是两套独立扫描；同一语义可能在两套编码各出现一次。
