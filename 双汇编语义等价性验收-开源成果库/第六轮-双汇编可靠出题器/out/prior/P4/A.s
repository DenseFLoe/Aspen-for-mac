.intel_syntax noprefix
.text
fld dword ptr [rbx]
fadd dword ptr [rbx+4]
fstp dword ptr [rbx]
