.intel_syntax noprefix
.text
addss xmm0, xmm1
cvtss2si eax, xmm0
mulss xmm2, xmm4
vaddps ymm1, ymm2, ymm3
