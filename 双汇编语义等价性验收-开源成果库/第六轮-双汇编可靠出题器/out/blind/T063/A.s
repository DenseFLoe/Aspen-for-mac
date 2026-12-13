.intel_syntax noprefix
.text
l2:
add ebx, r8d
dec r8d
jne l2
ret
