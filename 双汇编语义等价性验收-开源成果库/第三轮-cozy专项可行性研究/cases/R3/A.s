.intel_syntax noprefix
.text
start:
test ecx,ecx
jz stop
dec ecx
sub rsp,40
call start
add rsp,40
inc eax
ret
stop:
xor eax,eax
ret
