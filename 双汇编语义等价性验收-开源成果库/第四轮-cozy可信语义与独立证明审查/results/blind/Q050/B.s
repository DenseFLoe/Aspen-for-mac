.intel_syntax noprefix
.text
.L0:
cmp ecx, edx
.L1:
sub eax, 1
.L2:
jb .L4
.L3:
xor eax, eax
.L4:
ret 
