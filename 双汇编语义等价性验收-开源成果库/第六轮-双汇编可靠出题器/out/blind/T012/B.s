.intel_syntax noprefix
.text
call l3
adc esi, ebx
ret
l3:
dec esi
ret
