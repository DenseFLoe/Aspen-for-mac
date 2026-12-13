.intel_syntax noprefix
.text
.L0:
mov eax, 0
.L1:
cmp edx, ecx
.L2:
jbe .L4
.L3:
inc eax
.L4:
ret 
