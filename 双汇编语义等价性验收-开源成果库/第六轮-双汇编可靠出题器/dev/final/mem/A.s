.intel_syntax noprefix
.text
mov eax, dword ptr [rbx+rcx*4+8]
mov dword ptr [rbx+1], eax
lea rax, [rbx+rcx*2-8]
