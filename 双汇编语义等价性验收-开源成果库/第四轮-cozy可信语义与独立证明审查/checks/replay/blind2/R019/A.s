.intel_syntax noprefix
.text
.L0:
cmp eax, ecx
.L1:
dec edx
.L2:
jbe .L5
.L3:
mov eax, 0
.L4:
jmp .L6
.L5:
mov eax, 1
.L6:
ret 
