.intel_syntax noprefix
.text
.L0:
and ecx, 4294901760
.L1:
mov eax, edx
.L2:
and eax, 65535
.L3:
or eax, ecx
.L4:
ret 
