.intel_syntax noprefix
.text
.L0:
mov eax, ecx
.L1:
test edx, 4
.L2:
je .L4
.L3:
inc eax
.L4:
test edx, 4
.L5:
je .L7
.L6:
dec eax
.L7:
ret 
