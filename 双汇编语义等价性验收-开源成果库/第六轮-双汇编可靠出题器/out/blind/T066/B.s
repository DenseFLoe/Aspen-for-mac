.intel_syntax noprefix
.text
l2:
add esi, ecx
dec ecx
jne l2
ret
