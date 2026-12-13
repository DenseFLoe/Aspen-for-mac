.intel_syntax noprefix
.text
.L0:
test eax, eax
.L1:
mov eax, edx
.L2:
jne .L4
.L3:
mov eax, ecx
.L4:
ret 
