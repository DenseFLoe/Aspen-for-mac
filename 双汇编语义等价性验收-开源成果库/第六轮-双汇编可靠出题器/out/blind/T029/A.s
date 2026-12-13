.intel_syntax noprefix
.text
sub esi, edx
inc dl
adc edx, esi
rol esi, 32
movzx esi, dl
