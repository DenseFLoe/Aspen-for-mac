.intel_syntax noprefix
.text
start:
movd xmm0,ecx
pshufd xmm0,xmm0,0
pslld xmm0,1
ret
