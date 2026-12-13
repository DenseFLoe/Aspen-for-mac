.intel_syntax noprefix
.text
add eax, ebx
inc al
adc ebx, eax
shl eax, 63
movzx eax, al
