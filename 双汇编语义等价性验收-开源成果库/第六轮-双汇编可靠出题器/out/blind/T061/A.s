.intel_syntax noprefix
.text
cmp r14d, ebx
ja l7
neg r14d
jmp l9
l7:
not ebx
l9:
ret
