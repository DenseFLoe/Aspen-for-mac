.intel_syntax noprefix
.text
fld qword ptr [rdi]
fsub qword ptr [rbx+8]
fstp qword ptr [rdi+4]
