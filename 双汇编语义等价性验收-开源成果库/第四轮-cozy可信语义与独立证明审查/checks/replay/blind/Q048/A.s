.intel_syntax noprefix
.text
.L0:
mov eax, ecx
.L1:
neg eax
.L2:
cmp eax, ecx
.L3:
je .L6
.L4:
xor eax, eax
.L5:
ret 
.L6:
mov eax, 9
.L7:
ret 
