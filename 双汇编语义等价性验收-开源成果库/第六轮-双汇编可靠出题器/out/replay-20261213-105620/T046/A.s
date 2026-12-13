.intel_syntax noprefix
.text
fld dword ptr [rbx]
fsub dword ptr [rcx+8]
fstp dword ptr [rbx+4]
