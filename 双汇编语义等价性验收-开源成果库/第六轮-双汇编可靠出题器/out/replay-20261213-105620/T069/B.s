.intel_syntax noprefix
.text
sub ecx, edx
inc ch
adc edx, ecx
shr ecx, 63
movzx ecx, ch
