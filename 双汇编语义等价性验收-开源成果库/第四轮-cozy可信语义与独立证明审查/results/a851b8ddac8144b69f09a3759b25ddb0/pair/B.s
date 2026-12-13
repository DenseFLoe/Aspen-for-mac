.intel_syntax noprefix
.text
.L0:
not eax
.L1:
test eax, eax
.L2:
je .L4
.L3:
mov eax, edx
.L4:
ret 
