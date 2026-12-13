.intel_syntax noprefix
.text
fld qword ptr [rcx]
fmul qword ptr [rax+8]
fstp qword ptr [rcx+4]
