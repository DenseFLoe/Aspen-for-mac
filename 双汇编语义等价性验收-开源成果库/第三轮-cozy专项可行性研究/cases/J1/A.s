.intel_syntax noprefix
.text
start:
movd xmm0,ecx
ucomiss xmm0,xmm0
setp al
movzx eax,al
ret
