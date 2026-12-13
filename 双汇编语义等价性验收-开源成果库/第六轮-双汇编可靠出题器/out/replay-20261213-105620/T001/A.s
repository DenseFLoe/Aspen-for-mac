.intel_syntax noprefix
.text
sub edx, edi
inc bl
adc edi, edx
sar edx, 1
movzx edx, bl
