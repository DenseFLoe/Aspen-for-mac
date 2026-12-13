.intel_syntax noprefix
.text
.L0:
mov eax, 0
.L1:
cmp ecx, edx
.L2:
jae .L4
.L3:
mov eax, 1
.L4:
ret 
