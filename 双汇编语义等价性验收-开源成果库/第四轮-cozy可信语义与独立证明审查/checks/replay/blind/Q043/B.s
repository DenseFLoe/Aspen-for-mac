.intel_syntax noprefix
.text
.L0:
test ecx, 2147483648
.L1:
je .L4
.L2:
mov eax, 17
.L3:
ret 
.L4:
xor eax, eax
.L5:
ret 
