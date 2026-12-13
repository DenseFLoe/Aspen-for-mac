.intel_syntax noprefix
.text
.L0:
mov eax, edx
.L1:
cmp ecx, 4294967294
.L2:
je .L4
.L3:
ret 
.L4:
mov eax, 1
.L5:
ret 
