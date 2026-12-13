.intel_syntax noprefix
.text
.L0:
xor eax, eax
.L1:
cmp ecx, 10
.L2:
jb .L6
.L3:
cmp ecx, 15
.L4:
ja .L6
.L5:
inc eax
.L6:
ret 
