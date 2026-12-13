.intel_syntax noprefix
.text
l2:
add ebx, ecx
dec ecx
jne l2
ret
