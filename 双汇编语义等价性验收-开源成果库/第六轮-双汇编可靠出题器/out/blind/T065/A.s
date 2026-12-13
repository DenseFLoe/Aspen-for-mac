.intel_syntax noprefix
.text
push rax
push r14
mov rax, qword ptr [rsp+8]
pop r14
pop rax
