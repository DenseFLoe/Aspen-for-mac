.intel_syntax noprefix
.text
.L0:
cmp edx, 305419896
.L1:
jne .L7
.L2:
cmp ecx, 2271560481
.L3:
jne .L7
.L4:
cmp eax, 2882400001
.L5:
jne .L7
.L6:
xor eax, 1
.L7:
ret 
