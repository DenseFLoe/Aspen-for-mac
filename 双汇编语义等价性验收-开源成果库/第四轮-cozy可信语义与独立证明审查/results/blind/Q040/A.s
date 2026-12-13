.intel_syntax noprefix
.text
.L0:
mov eax, ecx
.L1:
add eax, 1
.L2:
jae .L4
.L3:
mov eax, 13
.L4:
ret 
