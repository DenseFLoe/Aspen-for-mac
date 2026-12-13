.intel_syntax noprefix
.text
add r10d, eax
inc dl
adc eax, r10d
shl r10d, 7
movzx r10d, dl
