.intel_syntax noprefix
.text
.L0:
cmp ecx, edx
.L1:
not eax
.L2:
jne .L4
.L3:
mov eax, 3
.L4:
ret 
