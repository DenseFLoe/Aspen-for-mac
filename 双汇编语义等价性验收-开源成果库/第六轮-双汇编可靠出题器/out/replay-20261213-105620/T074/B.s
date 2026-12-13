.intel_syntax noprefix
.text
mov dword ptr [rdi], r10d
mov r14d, dword ptr [rdi+7]
lea rax, [rdi+rcx*4-16]
mov word ptr [rax+2], dx
