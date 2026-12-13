.intel_syntax noprefix
.text
start:
movd xmm0,ecx
addss xmm0,xmm0
movd eax,xmm0
ret
