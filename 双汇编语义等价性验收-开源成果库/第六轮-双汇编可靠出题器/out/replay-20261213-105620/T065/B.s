.intel_syntax noprefix
.text
push rcx
push r14
mov rcx, qword ptr [rsp+8]
pop r14
pop rcx
