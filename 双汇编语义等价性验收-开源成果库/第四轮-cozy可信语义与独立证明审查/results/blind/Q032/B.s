.intel_syntax noprefix
.text
.L0:
test eax, 1
.L1:
je .L4
.L2:
mov eax, edx
.L3:
ret 
.L4:
xor eax, eax
.L5:
ret 
