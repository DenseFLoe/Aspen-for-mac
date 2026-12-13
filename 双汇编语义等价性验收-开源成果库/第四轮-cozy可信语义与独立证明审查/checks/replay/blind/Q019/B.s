.intel_syntax noprefix
.text
.L0:
test ecx, 1073741824
.L1:
je .L4
.L2:
mov eax, 8
.L3:
ret 
.L4:
mov eax, 3
.L5:
ret 
