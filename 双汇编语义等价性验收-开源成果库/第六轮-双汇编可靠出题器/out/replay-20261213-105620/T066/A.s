.intel_syntax noprefix
.text
l2:
add r10d, edi
dec edi
jne l2
ret
