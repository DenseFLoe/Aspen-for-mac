.intel_syntax noprefix
.text
.L0:
test eax, eax
.L1:
not eax
.L2:
je .L4
.L3:
mov eax, edx
.L4:
ret 
