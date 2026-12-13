.intel_syntax noprefix
.text
.L0:
test ecx, ecx
.L1:
je .L4
.L2:
xor eax, eax
.L3:
ret 
.L4:
mov eax, 9
.L5:
ret 
