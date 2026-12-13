.intel_syntax noprefix
.text
.L0:
mov eax, ecx
.L1:
dec eax
.L2:
and eax, ecx
.L3:
jne .L6
.L4:
mov eax, 1
.L5:
ret 
.L6:
xor eax, eax
.L7:
ret 
