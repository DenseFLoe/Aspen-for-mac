.intel_syntax noprefix
.text
sub esi, ecx
inc dl
adc ecx, esi
rol esi, 1
movzx esi, dl
