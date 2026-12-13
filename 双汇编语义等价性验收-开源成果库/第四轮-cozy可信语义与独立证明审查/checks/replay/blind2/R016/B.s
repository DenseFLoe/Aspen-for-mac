.intel_syntax noprefix
.text
.L0:
test eax, 2147483648
.L1:
je .L3
.L2:
neg eax
.L3:
ret 
