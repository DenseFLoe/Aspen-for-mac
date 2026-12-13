.intel_syntax noprefix
.text
l2:
add r13d, edi
dec edi
jne l2
ret
