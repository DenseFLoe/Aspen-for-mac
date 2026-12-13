.intel_syntax noprefix
.text
.L0:
not ecx
.L1:
not edx
.L2:
mov eax, ecx
.L3:
or eax, edx
.L4:
ret 
