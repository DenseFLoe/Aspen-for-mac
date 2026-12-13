.intel_syntax noprefix
.text
sub r8d, esi
inc ah
adc esi, r8d
shl r8d, 7
movzx ebx, ah
