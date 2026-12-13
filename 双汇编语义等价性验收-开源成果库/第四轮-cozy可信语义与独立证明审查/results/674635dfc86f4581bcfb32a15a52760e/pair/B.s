.intel_syntax noprefix
.text
.L0:
test eax, eax
.L1:
jne .L3
.L2:
mov eax, 0
.L3:
ret 
