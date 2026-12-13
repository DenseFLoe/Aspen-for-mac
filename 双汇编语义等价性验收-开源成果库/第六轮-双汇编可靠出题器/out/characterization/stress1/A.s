.intel_syntax noprefix
.text
push rbp
mov rbp, rsp
mov rax, qword ptr [rbp+8]
leave
ret
