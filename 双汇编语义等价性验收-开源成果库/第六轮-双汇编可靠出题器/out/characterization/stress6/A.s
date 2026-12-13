.intel_syntax noprefix
.text
l1:
add ecx, 1
jne l1
div ecx
ret
