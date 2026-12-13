.intel_syntax noprefix
.text
mov dword ptr [rbx], esi
mov ebx, dword ptr [rbx+4]
lea rax, [rbx+rdx*1-16]
mov word ptr [rax+2], dx
