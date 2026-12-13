.intel_syntax noprefix
.text
cmp eax, esi
jne l7
neg eax
jmp l9
l7:
not esi
l9:
ret
