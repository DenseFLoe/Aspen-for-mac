.intel_syntax noprefix
.text
push r10
push rsi
mov r10, qword ptr [rsp+8]
pop rsi
pop r10
