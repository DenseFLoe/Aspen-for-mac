.intel_syntax noprefix
.text
.L0:
cmp ecx, 4294967295
.L1:
je .L4
.L2:
mov eax, edx
.L3:
ret 
.L4:
mov eax, 1
.L5:
ret 
