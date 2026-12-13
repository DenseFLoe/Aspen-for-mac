.intel_syntax noprefix
.text
.L0:
mov eax, ecx
.L1:
dec eax
.L2:
and eax, ecx
.L3:
cmp eax, 0
.L4:
jne .L6
.L5:
mov eax, 0
.L6:
ret 
