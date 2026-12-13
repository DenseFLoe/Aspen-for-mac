.intel_syntax noprefix
.text
.L0:
mov eax, edx
.L1:
shl eax, 31
.L2:
jb .L5
.L3:
xor eax, eax
.L4:
ret 
.L5:
mov eax, 1
.L6:
ret 
