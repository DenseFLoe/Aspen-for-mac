.intel_syntax noprefix
.text
mov dword ptr [rdi], edx
mov edi, dword ptr [rdi+0]
lea rax, [rdi+rdx*4-16]
mov word ptr [rax+2], dx
