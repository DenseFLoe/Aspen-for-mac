.intel_syntax noprefix
.text
.L0:
cmp edx, ecx
.L1:
ja .L4
.L2:
mov eax, edx
.L3:
jmp .L5
.L4:
mov eax, ecx
.L5:
ret 
