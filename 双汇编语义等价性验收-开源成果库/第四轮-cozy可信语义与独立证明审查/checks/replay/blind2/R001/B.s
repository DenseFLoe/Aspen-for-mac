.intel_syntax noprefix
.text
.L0:
add eax, ecx
.L1:
cmp eax, ecx
.L2:
jae .L4
.L3:
add eax, 1
.L4:
ret 
