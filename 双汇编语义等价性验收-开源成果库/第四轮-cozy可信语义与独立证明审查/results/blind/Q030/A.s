.intel_syntax noprefix
.text
.L0:
cmp ecx, edx
.L1:
jbe .L4
.L2:
mov eax, edx
.L3:
ret 
.L4:
mov eax, ecx
.L5:
ret 
