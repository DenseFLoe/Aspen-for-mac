.intel_syntax noprefix
.text
.L0:
mov eax, edx
.L1:
and eax, 1073741824
.L2:
shr eax, 30
.L3:
ret 
