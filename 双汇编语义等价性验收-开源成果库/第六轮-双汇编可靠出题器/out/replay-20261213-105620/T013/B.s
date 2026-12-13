.intel_syntax noprefix
.text
call l3
adc edi, r13d
ret
l3:
dec edi
ret
