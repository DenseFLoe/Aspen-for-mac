.intel_syntax noprefix
.text
add edx, r14d
inc ch
adc r14d, edx
shl edx, 32
movzx edx, ch
