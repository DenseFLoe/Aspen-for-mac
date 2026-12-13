.intel_syntax noprefix
.text
call l3
adc r13d, ebx
ret
l3:
inc r13d
ret
