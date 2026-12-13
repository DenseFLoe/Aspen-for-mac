.intel_syntax noprefix
.text
sub eax, r14d
inc ch
adc r14d, eax
rol eax, 1
movzx eax, ch
