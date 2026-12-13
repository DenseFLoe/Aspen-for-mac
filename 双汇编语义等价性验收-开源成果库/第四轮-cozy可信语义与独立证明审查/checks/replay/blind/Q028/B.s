.intel_syntax noprefix
.text
.L0:
cmp edx, ecx
.L1:
ja .L4
.L2:
xor eax, eax
.L3:
ret 
.L4:
mov eax, 1
.L5:
ret 
