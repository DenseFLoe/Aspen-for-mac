.intel_syntax noprefix
.text
mov dword ptr [rbx], edx
mov r14d, dword ptr [rbx+4]
lea rax, [rbx+rcx*4-16]
mov word ptr [rax+2], dx
