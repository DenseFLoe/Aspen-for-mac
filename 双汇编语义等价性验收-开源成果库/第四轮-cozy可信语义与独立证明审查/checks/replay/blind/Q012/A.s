.intel_syntax noprefix
.text
.L0:
mov eax, ecx
.L1:
add eax, edx
.L2:
jbe .L4
.L3:
ret 
.L4:
mov eax, 8
.L5:
ret 
