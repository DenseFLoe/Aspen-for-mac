.intel_syntax noprefix
.text
.L0:
mov ecx, eax
.L1:
shr ecx, 16
.L2:
and eax, 65535
.L3:
xor eax, ecx
.L4:
ret 
