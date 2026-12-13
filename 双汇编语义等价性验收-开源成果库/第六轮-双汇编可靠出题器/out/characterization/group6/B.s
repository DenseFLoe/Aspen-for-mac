.intel_syntax noprefix
.text
vmulpd ymm1, ymm2, ymm3
vmulps ymm1, ymm2, ymm3
vmulsd xmm1, xmm2, xmm3
vmulss xmm1, xmm2, xmm3
vsubpd ymm1, ymm2, ymm3
vsubps ymm1, ymm2, ymm3
vsubsd xmm1, xmm2, xmm3
vsubss xmm1, xmm2, xmm3
l1:
ret
