.intel_syntax noprefix
.text
.L0:
mov eax, edx
.L1:
cmp ecx, edx
.L2:
je .L5
.L3:
inc eax
.L4:
ret 
.L5:
mov eax, 7
.L6:
ret 
