.intel_syntax noprefix
.text
mov eax, dword ptr [rsi]
mov byte ptr [rdi], ah
mov ecx, dword ptr [rsi]
ret
