.intel_syntax noprefix
.text
start:
movd xmm0,ecx
pshufd xmm0,xmm0,0
paddd xmm0,xmm0
ret
