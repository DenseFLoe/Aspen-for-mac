.intel_syntax noprefix
.text
.L0:
xor eax, eax
.L1:
cmp edx, 4294967280
.L2:
jb .L4
.L3:
inc eax
.L4:
ret 
