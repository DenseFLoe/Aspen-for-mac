.intel_syntax noprefix
.text
call l3
adc eax, edi
ret
l3:
dec eax
ret
