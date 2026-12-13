.intel_syntax noprefix
.text
sub esi, eax
inc ch
adc eax, esi
rol esi, 17
movzx esi, ch
