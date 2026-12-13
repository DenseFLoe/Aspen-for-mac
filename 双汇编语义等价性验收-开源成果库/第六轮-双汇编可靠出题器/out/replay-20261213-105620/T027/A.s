.intel_syntax noprefix
.text
mov dword ptr [rsi], eax
mov r14d, dword ptr [rsi+0]
lea rax, [rsi+r9*1-16]
mov word ptr [rax+2], dx
