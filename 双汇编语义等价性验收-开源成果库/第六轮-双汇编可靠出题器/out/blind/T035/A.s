.intel_syntax noprefix
.text
fld dword ptr [rdi]
fsub dword ptr [rcx+8]
fstp dword ptr [rdi+4]
