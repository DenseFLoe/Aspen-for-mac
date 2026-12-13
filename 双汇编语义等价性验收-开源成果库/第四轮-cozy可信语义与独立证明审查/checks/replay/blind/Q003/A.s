.intel_syntax noprefix
.text
.L0:
mov eax, ecx
.L1:
sub eax, 10
.L2:
cmp eax, 5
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
