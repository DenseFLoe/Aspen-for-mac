.intel_syntax noprefix
.text
fld qword ptr [rax]
fdiv qword ptr [rdi]
fstp qword ptr [rax]
ret
