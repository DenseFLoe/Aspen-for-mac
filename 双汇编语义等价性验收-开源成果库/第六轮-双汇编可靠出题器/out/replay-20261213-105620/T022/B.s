.intel_syntax noprefix
.text
call l3
adc edx, r13d
ret
l3:
neg edx
ret
