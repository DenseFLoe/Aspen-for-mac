.intel_syntax noprefix
.text
.L0:
add ecx, edx
.L1:
add eax, edx
.L2:
sub eax, ecx
.L3:
jb .L6
.L4:
add eax, ecx
.L5:
jmp .L7
.L6:
mov eax, ecx
.L7:
ret 
