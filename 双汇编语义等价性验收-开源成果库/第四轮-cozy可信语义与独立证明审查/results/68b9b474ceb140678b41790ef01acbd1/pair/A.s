.intel_syntax noprefix
.text
.L0:
cmp eax, 2147483648
.L1:
jb .L4
.L2:
mov eax, 4294967295
.L3:
jmp .L5
.L4:
mov eax, 0
.L5:
ret 
