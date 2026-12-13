.intel_syntax noprefix
.text
.L0:
mov eax, 0
.L1:
cmp ecx, edx
.L2:
test eax, eax
.L3:
jae .L5
.L4:
mov eax, 1
.L5:
ret 
