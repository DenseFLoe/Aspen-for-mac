.intel_syntax noprefix
.text
.L0:
mov eax, edx
.L1:
neg eax
.L2:
jae .L4
.L3:
mov eax, 11
.L4:
ret 
