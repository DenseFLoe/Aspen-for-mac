.intel_syntax noprefix
.text
.L0:
add eax, edx
.L1:
add ecx, edx
.L2:
cmp eax, ecx
.L3:
jae .L5
.L4:
mov eax, ecx
.L5:
ret 
