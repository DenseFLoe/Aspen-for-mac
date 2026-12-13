.intel_syntax noprefix
.text
.L0:
cmp edx, 2147483647
.L1:
jne .L4
.L2:
cmp ecx, 2147483648
.L3:
je .L6
.L4:
mov eax, 91
.L5:
ret 
.L6:
mov eax, edx
.L7:
ret 
