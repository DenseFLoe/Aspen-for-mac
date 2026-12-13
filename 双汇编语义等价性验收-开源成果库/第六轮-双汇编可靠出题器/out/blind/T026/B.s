.intel_syntax noprefix
.text
sub r8d, r14d
inc dl
adc r14d, r8d
shr r8d, 1
movzx r8d, dl
