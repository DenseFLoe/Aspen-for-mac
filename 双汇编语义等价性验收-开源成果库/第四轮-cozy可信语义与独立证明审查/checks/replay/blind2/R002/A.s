.intel_syntax noprefix
.text
.L0:
mov ecx, eax
.L1:
and ecx, 1
.L2:
sar eax, 1
.L3:
add eax, ecx
.L4:
ret 
