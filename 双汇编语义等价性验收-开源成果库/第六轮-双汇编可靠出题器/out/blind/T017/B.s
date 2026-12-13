.intel_syntax noprefix
.text
cmp r14d, r13d
jb l7
neg r14d
jmp l9
l7:
not r13d
l9:
ret
