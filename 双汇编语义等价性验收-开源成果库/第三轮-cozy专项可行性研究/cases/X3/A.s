.intel_syntax noprefix
.text
start:
movd xmm0,ecx
pxor xmm1,xmm1
divss xmm0,xmm1
movd eax,xmm0
ret
