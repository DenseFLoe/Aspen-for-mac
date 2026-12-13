.intel_syntax noprefix
.text
call l3
adc edx, ebx
ret
l3:
dec edx
ret
