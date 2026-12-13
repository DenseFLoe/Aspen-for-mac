.text
.globl _entry
_entry:
movl $37,%eax
cmpl $37,%eax
jne .Lend
addl $5,%eax
.Lend:
ret
.data
.globl payload
payload:
.long 0x1934782a
.long payload
