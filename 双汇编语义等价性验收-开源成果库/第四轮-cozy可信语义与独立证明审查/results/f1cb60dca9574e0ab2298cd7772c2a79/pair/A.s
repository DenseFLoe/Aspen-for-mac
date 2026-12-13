.intel_syntax noprefix
.text
.L0:
mov ecx, eax
.L1:
shl eax, 1
.L2:
add eax, ecx
.L3:
cmp eax, 1
.L4:
jne .L6
.L5:
inc eax
.L6:
ret 
