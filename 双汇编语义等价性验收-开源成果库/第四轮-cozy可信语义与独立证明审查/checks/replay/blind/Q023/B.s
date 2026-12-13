.intel_syntax noprefix
.text
.L0:
mov ecx, eax
.L1:
and ecx, 7
.L2:
shl ecx, 29
.L3:
shr eax, 3
.L4:
xor eax, ecx
.L5:
ret 
