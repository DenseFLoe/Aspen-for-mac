.intel_syntax noprefix
.text
.L0:
mov edx, eax
.L1:
sar edx, 31
.L2:
xor eax, edx
.L3:
sub eax, edx
.L4:
ret 
