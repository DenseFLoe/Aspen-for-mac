.intel_syntax noprefix
.text
.L0:
mov eax, edx
.L1:
sub eax, 4294967280
.L2:
cmp eax, 16
.L3:
ja .L6
.L4:
mov eax, 1
.L5:
ret 
.L6:
xor eax, eax
.L7:
ret 
