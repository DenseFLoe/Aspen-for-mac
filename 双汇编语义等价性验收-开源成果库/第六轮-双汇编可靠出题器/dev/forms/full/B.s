.intel_syntax noprefix
.text
mov eax, 9
not r8
movsx rax, ax
neg rcx
rol ax, 1
idiv ecx
ud2
