.intel_syntax noprefix
.text
.L0:
shl eax, 5
.L1:
jbe .L3
.L2:
xor eax, edx
.L3:
ret 
