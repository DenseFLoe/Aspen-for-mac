.intel_syntax noprefix
.text
.L0:
add eax, ecx
.L1:
add edx, 1
.L2:
jb .L5
.L3:
mov eax, 0
.L4:
jmp .L6
.L5:
mov eax, 1
.L6:
ret 
