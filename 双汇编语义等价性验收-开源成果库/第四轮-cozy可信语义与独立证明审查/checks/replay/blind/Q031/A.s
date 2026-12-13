.intel_syntax noprefix
.text
.L0:
cmp eax, ecx
.L1:
jb .L5
.L2:
cmp eax, edx
.L3:
ja .L7
.L4:
ret 
.L5:
mov eax, ecx
.L6:
ret 
.L7:
mov eax, edx
.L8:
ret 
