.intel_syntax noprefix
.text
.L0:
test ecx, ecx
.L1:
je .L8
.L2:
mov eax, ecx
.L3:
dec eax
.L4:
and eax, ecx
.L5:
jne .L8
.L6:
mov eax, 1
.L7:
ret 
.L8:
xor eax, eax
.L9:
ret 
