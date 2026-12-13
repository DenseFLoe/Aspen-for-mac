.intel_syntax noprefix
.text
.L0:
cmp eax, ecx
.L1:
test edx, edx
.L2:
ja .L4
.L3:
xor eax, eax
.L4:
ret 
