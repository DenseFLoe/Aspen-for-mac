.intel_syntax noprefix
.text
fmul dword ptr [rbx]
fstp dword ptr [rbx]
fsub dword ptr [rbx]
l1:
ret
