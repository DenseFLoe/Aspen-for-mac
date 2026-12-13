.intel_syntax noprefix
.text
.L0:
mov edx, ecx
.L1:
shl edx, 2
.L2:
sub edx, ecx
.L3:
mov eax, edx
.L4:
shl eax, 2
.L5:
add eax, edx
.L6:
ret 
