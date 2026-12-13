.intel_syntax noprefix
.text
.L0:
mov eax, ecx
.L1:
sar eax, 31
.L2:
jae .L5
.L3:
mov eax, 8
.L4:
ret 
.L5:
mov eax, 3
.L6:
ret 
