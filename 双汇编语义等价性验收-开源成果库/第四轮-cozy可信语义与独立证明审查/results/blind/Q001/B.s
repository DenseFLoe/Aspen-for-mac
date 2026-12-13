.intel_syntax noprefix
.text
.L0:
mov eax, ecx
.L1:
sar eax, 1
.L2:
shl ecx, 31
.L3:
or eax, ecx
.L4:
ret 
