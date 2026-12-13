.intel_syntax noprefix
.text
.L0:
mov ecx, eax
.L1:
sar eax, 7
.L2:
shl eax, 7
.L3:
or eax, 127
.L4:
ret 
