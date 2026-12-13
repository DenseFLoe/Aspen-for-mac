.intel_syntax noprefix
.text
push rbx
push r8
mov rbx, qword ptr [rsp+8]
pop r8
pop rbx
