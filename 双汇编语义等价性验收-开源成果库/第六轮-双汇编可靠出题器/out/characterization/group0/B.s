.intel_syntax noprefix
.text
nop
not eax
or eax, ecx
pop rax
push rax
ret
rol eax, 1
ror eax, 1
sar eax, 1
sbb eax, ecx
shl eax, 1
shr eax, 1
sub eax, ecx
test eax, ecx
ud2
xor eax, ecx
l1:
ret
