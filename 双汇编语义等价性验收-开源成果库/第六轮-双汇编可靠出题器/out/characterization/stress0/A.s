.intel_syntax noprefix
.text
l1:
dec eax
je l2
call l1
l2:
ret
