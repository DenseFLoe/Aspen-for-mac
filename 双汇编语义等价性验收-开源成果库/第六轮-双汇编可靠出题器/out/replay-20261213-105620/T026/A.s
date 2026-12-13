.intel_syntax noprefix
.text
sub eax, r14d
inc bl
adc r14d, eax
sar eax, 7
movzx eax, bl
