.intel_syntax noprefix
.text
.L0:
test eax, 2147483648
.L1:
jne .L6
.L2:
shl eax, 5
.L3:
je .L7
.L4:
xor eax, edx
.L5:
jmp .L7
.L6:
shl eax, 5
.L7:
ret 
