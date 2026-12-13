.intel_syntax noprefix
.text
.L0:
test ecx, 2147483648
.L1:
mov eax, 9
.L2:
jne .L4
.L3:
mov eax, 2
.L4:
ret 
