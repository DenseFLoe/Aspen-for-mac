.intel_syntax noprefix
.text
.L0:
mov eax, edx
.L1:
shl eax, 1
.L2:
shr eax, 1
.L3:
cmp edx, 2147483647
.L4:
jne .L6
.L5:
xor eax, ecx
.L6:
ret 
