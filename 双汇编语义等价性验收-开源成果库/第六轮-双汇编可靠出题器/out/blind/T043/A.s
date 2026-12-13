.intel_syntax noprefix
.text
mov dword ptr [rbx], r13d
mov ecx, dword ptr [rbx+3]
lea rax, [rbx+rdx*8-16]
mov word ptr [rax+2], dx
