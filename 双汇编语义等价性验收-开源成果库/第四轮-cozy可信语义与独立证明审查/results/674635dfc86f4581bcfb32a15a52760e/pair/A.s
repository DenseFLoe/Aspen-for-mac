.intel_syntax noprefix
.text
.L0:
mov ecx, eax
.L1:
neg ecx
.L2:
cmp eax, ecx
.L3:
jne .L5
.L4:
xor eax, eax
.L5:
ret 
