.intel_syntax noprefix
.text
.L0:
mov eax, ecx
.L1:
add eax, edx
.L2:
cmp eax, ecx
.L3:
jb .L5
.L4:
ret 
.L5:
mov eax, 4294967295
.L6:
ret 
