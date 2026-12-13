.intel_syntax noprefix
.text
.L0:
cmp ecx, edx
.L1:
jbe .L4
.L2:
add eax, edx
.L3:
jmp .L5
.L4:
add eax, ecx
.L5:
ret 
