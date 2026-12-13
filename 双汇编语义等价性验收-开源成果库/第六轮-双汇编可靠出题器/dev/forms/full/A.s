.intel_syntax noprefix
.text
adc ax, cx
sub ah, cl
xor edi, eax
add r8d, 1
shl eax, 31
cmp eax, ecx
movzx ebx, al
