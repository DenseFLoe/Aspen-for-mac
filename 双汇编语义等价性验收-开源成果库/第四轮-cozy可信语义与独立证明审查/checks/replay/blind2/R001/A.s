.intel_syntax noprefix
.text
.L0:
add eax, ecx
.L1:
inc edx
.L2:
jae .L4
.L3:
inc eax
.L4:
ret 
