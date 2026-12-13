.intel_syntax noprefix
.text
cmp eax, r14d
jge l7
neg eax
jmp l9
l7:
not r14d
l9:
ret
