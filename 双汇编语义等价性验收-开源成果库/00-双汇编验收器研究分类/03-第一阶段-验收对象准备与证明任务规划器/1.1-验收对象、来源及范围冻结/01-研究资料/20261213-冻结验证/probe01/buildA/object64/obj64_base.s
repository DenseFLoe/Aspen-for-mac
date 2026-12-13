.text
.globl total
.def total; .scl 2; .type 32; .endef
total:
movl $13,%eax
call alpha
call beta
ret
.data
.globl count
count:
.long 0x1934782a
