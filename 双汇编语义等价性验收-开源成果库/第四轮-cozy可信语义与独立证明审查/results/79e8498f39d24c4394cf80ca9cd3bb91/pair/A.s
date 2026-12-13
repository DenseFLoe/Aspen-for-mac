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
test ecx, 4
.L8:
je .L10
.L9:
or eax, 4
.L10:
test ecx, 8
.L11:
je .L13
.L12:
or eax, 8
.L13:
ret 
