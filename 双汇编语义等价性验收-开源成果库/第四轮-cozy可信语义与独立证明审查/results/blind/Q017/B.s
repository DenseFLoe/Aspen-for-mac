.intel_syntax noprefix
.text
.L0:
mov eax, edx
.L1:
sar eax, 31
.L2:
and eax, 1
.L3:
ret 
