.intel_syntax noprefix
.text
.L0:
mov eax, edx
.L1:
and eax, 2147483647
.L2:
cmp eax, 2147483647
.L3:
jne .L5
.L4:
xor eax, ecx
.L5:
ret 
