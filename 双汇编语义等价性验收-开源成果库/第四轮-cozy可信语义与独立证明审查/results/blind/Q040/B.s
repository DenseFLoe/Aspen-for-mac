.intel_syntax noprefix
.text
.L0:
mov eax, ecx
.L1:
add eax, 1
.L2:
jne .L4
.L3:
mov eax, 12
.L4:
ret 
