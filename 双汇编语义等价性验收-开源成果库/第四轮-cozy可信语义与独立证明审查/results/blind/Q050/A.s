.intel_syntax noprefix
.text
.L0:
cmp ecx, edx
.L1:
dec eax
.L2:
jb .L4
.L3:
xor eax, eax
.L4:
ret 
