.intel_syntax noprefix
.text
mov dword ptr [rsi], ebx
mov esi, dword ptr [rsi+7]
lea rax, [rsi+rdx*4-16]
mov word ptr [rax+2], dx
