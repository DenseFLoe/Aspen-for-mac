.intel_syntax noprefix
.text
.L0:
test eax, 0
.L1:
jne .L4
.L2:
add eax, edx
.L3:
jmp .L5
.L4:
sub eax, 1
.L5:
ret 
