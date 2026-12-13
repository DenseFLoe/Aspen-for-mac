.intel_syntax noprefix
.text
.L0:
test edx, 1
.L1:
je .L3
.L2:
xor eax, ecx
.L3:
test edx, 1
.L4:
je .L6
.L5:
xor eax, ecx
.L6:
ret 
