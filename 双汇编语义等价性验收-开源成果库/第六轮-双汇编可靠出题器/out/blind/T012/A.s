.intel_syntax noprefix
.text
call l3
adc edx, edi
ret
l3:
neg edx
ret
