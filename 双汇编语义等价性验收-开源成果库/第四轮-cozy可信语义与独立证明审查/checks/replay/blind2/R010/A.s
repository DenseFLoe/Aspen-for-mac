.intel_syntax noprefix
.text
.L0:
cmp eax, ecx
.L1:
jbe .L4
.L2:
cmp edx, eax
.L3:
jb .L5
.L4:
mov eax, edx
.L5:
ret 
