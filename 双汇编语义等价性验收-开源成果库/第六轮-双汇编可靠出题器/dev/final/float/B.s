.intel_syntax noprefix
.text
paddd xmm0, xmm1
vaddss xmm3, xmm0, xmm1
addsd xmm0, xmm1
cvttsd2si rax, xmm0
