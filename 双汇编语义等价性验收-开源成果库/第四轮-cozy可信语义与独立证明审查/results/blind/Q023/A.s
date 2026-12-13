.intel_syntax noprefix
.text
.L0:
mov edx, eax
.L1:
shr eax, 3
.L2:
shl edx, 29
.L3:
or eax, edx
.L4:
ret 
