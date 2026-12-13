.intel_syntax noprefix
.text
.L0:
cmp ecx, edx
.L1:
mov eax, 7
.L2:
not eax
.L3:
jne .L5
.L4:
mov eax, 0
.L5:
ret 
