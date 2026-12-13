.intel_syntax noprefix
.text
call l3
adc edi, r10d
ret
l3:
dec edi
ret
