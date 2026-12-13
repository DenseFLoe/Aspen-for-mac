.intel_syntax noprefix
.text
add edi, esi
inc dl
adc esi, edi
rol edi, 33
movzx edi, dl
