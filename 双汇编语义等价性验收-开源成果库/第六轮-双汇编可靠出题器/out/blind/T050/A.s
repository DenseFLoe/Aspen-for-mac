.intel_syntax noprefix
.text
cmp ecx, esi
jge l7
neg ecx
jmp l9
l7:
not esi
l9:
ret
