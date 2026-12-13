.intel_syntax noprefix
.text
cmp edx, r14d
jl l7
neg edx
jmp l9
l7:
not r14d
l9:
ret
