.intel_syntax noprefix
.text
.L0:
mov edx, eax
.L1:
xor edx, ecx
.L2:
not eax
.L3:
and eax, ecx
.L4:
shl eax, 1
.L5:
sub edx, eax
.L6:
mov eax, edx
.L7:
ret 
