.intel_syntax noprefix
.text
.L0:
mov ecx, eax
.L1:
shr eax, 19
.L2:
shl ecx, 13
.L3:
xor eax, ecx
.L4:
ret 
