.intel_syntax noprefix
.text
.L0:
cmp edx, 1
.L1:
je .L6
.L2:
cmp eax, ecx
.L3:
jb .L6
.L4:
xor eax, eax
.L5:
jmp .L7
.L6:
mov eax, 1
.L7:
ret 
