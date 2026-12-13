.intel_syntax noprefix
.text
.L0:
cmp edx, 4278124286
.L1:
jne .L5
.L2:
cmp ecx, 2155905152
.L3:
jb .L5
.L4:
not eax
.L5:
ret 
