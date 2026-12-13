.intel_syntax noprefix
.text
.L0:
cmp eax, ecx
.L1:
jb .L4
.L2:
cmp eax, edx
.L3:
ja .L5
.L4:
mov eax, edx
.L5:
ret 
