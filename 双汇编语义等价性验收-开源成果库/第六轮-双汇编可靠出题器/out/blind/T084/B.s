.intel_syntax noprefix
.text
l2:
add ecx, eax
dec eax
jne l2
ret
