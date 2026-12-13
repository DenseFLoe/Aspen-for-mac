.intel_syntax noprefix
.text
mov dword ptr [rdi], edi
mov r10d, dword ptr [rdi+3]
lea rax, [rdi+rcx*1-16]
mov word ptr [rax+2], dx
