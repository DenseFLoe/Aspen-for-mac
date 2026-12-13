.intel_syntax noprefix
.text
.L0:
mov eax, ecx
.L1:
cmp eax, 2147483648
.L2:
jae .L4
.L3:
not eax
.L4:
ret 
