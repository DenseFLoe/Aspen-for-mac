.intel_syntax noprefix
.text
cmp eax, ecx
je l1
inc eax
l1:
ret
