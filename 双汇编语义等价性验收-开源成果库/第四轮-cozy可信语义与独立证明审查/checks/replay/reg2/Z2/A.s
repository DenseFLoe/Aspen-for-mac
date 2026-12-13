.intel_syntax noprefix
.text
.L0:
xor eax, eax
.L1:
test ecx, 1
.L2:
je .L4
.L3:
or eax, 1
.L4:
test ecx, 2
.L5:
je .L7
.L6:
or eax, 2
.L7:
ret 
