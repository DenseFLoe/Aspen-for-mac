.intel_syntax noprefix
.text
push rax
push r10
mov rax, qword ptr [rsp+8]
pop r10
pop rax
