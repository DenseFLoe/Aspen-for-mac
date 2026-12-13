.intel_syntax noprefix
.text
.L0:
cmp ecx, 2147483648
.L1:
jb .L4
.L2:
mov eax, 9
.L3:
ret 
.L4:
mov eax, 2
.L5:
ret 
