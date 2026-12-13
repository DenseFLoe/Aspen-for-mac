.intel_syntax noprefix
.text
fld dword ptr [rax]
fdiv dword ptr [rbx+8]
fstp dword ptr [rax+4]
