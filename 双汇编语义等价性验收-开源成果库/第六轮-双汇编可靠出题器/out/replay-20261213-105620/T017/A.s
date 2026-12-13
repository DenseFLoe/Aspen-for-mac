.intel_syntax noprefix
.text
cmp ebx, r10d
je l7
neg ebx
jmp l9
l7:
not r10d
l9:
ret
