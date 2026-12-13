.intel_syntax noprefix
.text
start:
movd xmm0,ecx
cvtss2si eax,xmm0
ret
