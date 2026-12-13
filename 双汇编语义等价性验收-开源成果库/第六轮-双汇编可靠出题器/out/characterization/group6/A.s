.intel_syntax noprefix
.text
vaddpd ymm1, ymm2, ymm3
vaddps ymm1, ymm2, ymm3
vaddsd xmm1, xmm2, xmm3
vaddss xmm1, xmm2, xmm3
vdivpd ymm1, ymm2, ymm3
vdivps ymm1, ymm2, ymm3
vdivsd xmm1, xmm2, xmm3
vdivss xmm1, xmm2, xmm3
l1:
ret
