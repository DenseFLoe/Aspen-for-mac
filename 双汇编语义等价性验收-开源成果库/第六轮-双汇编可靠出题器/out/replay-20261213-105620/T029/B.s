.intel_syntax noprefix
.text
add r13d, esi
inc al
adc esi, r13d
shr r13d, 7
movzx r13d, al
