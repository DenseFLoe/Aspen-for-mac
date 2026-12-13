.intel_syntax noprefix
.text
start:
test ecx,ecx
jz fail
xor eax,eax
ret
fail:
ud2
