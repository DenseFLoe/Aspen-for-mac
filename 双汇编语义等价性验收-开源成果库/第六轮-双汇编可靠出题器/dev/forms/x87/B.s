.intel_syntax noprefix
.text
fld qword ptr [rax]
fmul qword ptr [rax+8]
fstp qword ptr [rax]
