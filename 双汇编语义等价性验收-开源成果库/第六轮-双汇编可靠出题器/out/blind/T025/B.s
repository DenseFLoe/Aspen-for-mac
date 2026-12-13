.intel_syntax noprefix
.text
mov dword ptr [rbx], edx
mov r13d, dword ptr [rbx+4]
lea rax, [rbx+r9*8-16]
mov word ptr [rax+2], dx
