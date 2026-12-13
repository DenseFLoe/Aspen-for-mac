.intel_syntax noprefix
.text
sub r10d, esi
inc al
adc esi, r10d
shr r10d, 17
movzx r10d, al
