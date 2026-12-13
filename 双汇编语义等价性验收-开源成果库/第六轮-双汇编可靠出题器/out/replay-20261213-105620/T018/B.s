.intel_syntax noprefix
.text
mov dword ptr [rdi], esi
mov r8d, dword ptr [rdi+3]
lea rax, [rdi+rcx*1-16]
mov word ptr [rax+2], dx
