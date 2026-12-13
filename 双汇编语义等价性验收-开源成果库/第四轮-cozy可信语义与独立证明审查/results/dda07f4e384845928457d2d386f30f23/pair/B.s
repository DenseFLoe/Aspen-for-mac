.intel_syntax noprefix
.text
.L0:
cmp eax, ecx
.L1:
jbe .L4
.L2:
test edx, edx
.L3:
jne .L5
.L4:
mov eax, 0
.L5:
ret 
