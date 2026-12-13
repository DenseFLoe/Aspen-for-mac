.intel_syntax noprefix
.text
.L0:
mov edx, eax
.L1:
shl eax, 13
.L2:
shr edx, 19
.L3:
or eax, edx
.L4:
ret 
