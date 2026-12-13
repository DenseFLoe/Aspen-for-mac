.intel_syntax noprefix
.text
.L0:
xor ecx, edx
.L1:
je .L4
.L2:
mov eax, 4294967288
.L3:
ret 
.L4:
xor eax, eax
.L5:
ret 
