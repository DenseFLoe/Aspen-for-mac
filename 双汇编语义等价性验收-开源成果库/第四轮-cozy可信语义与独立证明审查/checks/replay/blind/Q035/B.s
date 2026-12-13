.intel_syntax noprefix
.text
.L0:
cmp edx, ecx
.L1:
jae .L4
.L2:
mov eax, 1
.L3:
ret 
.L4:
mov eax, 2
.L5:
ret 
