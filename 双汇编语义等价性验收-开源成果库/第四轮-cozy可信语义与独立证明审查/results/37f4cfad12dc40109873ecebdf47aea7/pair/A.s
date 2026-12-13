.intel_syntax noprefix
.text
.L0:
cmp edx, ecx
.L1:
jb .L5
.L2:
ja .L7
.L3:
test eax, 1
.L4:
je .L7
.L5:
add eax, edx
.L6:
jmp .L8
.L7:
add eax, ecx
.L8:
ret 
