.intel_syntax noprefix
.text
.L0:
mov edx, eax
.L1:
xor edx, ecx
.L2:
and eax, ecx
.L3:
shl eax, 1
.L4:
add eax, edx
.L5:
ret 
