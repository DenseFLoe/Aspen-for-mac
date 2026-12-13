.intel_syntax noprefix
.text
.L0:
not ecx
.L1:
and edx, ecx
.L2:
not eax
.L3:
and eax, edx
.L4:
ret 
