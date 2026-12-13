.intel_syntax noprefix
.text
fld qword ptr [rdi]
fdiv qword ptr [rcx+8]
fstp qword ptr [rdi+4]
