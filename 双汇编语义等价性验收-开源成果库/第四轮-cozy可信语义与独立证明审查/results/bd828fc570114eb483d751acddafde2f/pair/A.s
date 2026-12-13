.intel_syntax noprefix
.text
.L0:
neg eax
.L1:
jb .L4
.L2:
mov eax, ecx
.L3:
jmp .L5
.L4:
mov eax, edx
.L5:
ret 
