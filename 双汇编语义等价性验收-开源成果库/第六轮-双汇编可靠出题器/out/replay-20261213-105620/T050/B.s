.intel_syntax noprefix
.text
cmp edx, r13d
jge l7
neg edx
jmp l9
l7:
not r13d
l9:
ret
