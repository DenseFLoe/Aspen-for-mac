.intel_syntax noprefix
.text
.L0:
cmp ecx, eax
.L1:
ja .L6
.L2:
cmp edx, eax
.L3:
jae .L7
.L4:
mov eax, edx
.L5:
ret 
.L6:
mov eax, ecx
.L7:
ret 
