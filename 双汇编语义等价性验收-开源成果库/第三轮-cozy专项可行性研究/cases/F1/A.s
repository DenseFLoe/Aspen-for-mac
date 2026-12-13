.intel_syntax noprefix
.text
start:
sub rsp,40
call stub
add rsp,40
ret
.org 0x80
stub:
ud2
