.intel_syntax noprefix
.text
.L0:
cmp edx, ecx
.L1:
jbe .L4
.L2:
mov eax, 0
.L3:
ret 
.L4:
sub ecx, edx
.L5:
mov eax, ecx
.L6:
ret 
