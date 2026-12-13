.intel_syntax noprefix
.text
.L0:
mov ecx, eax
.L1:
shr ecx, 16
.L2:
and eax, 65535
.L3:
add eax, ecx
.L4:
ret 
