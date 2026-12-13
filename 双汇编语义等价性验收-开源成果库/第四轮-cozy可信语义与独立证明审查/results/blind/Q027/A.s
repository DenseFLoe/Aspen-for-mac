.intel_syntax noprefix
.text
.L0:
mov eax, ecx
.L1:
add eax, edx
.L2:
jae .L4
.L3:
mov eax, 4294967295
.L4:
ret 
