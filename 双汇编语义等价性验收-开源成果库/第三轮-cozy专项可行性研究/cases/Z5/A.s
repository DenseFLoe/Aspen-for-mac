.intel_syntax noprefix
.text
start:
xor eax,eax
test ecx,1
jz bit0
or eax,1
bit0:
test ecx,2
jz bit1
or eax,2
bit1:
test ecx,4
jz bit2
or eax,4
bit2:
test ecx,8
jz bit3
or eax,8
bit3:
ret
