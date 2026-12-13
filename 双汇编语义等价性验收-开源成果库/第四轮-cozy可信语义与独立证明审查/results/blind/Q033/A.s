.intel_syntax noprefix
.text
.L0:
test ecx, ecx
.L1:
je .L4
.L2:
mov eax, 1
.L3:
jmp .L5
.L4:
xor eax, eax
.L5:
ret 
