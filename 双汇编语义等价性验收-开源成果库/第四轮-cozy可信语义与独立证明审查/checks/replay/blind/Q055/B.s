.intel_syntax noprefix
.text
.L0:
xor eax, eax
.L1:
cmp edx, 0
.L2:
je .L4
.L3:
mov eax, 11
.L4:
ret 
