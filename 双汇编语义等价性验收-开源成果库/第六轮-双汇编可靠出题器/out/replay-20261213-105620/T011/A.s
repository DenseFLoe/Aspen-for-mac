.intel_syntax noprefix
.text
add r10d, r13d
inc ch
adc r13d, r10d
shl r10d, 1
movzx ebx, ch
