.text
.globl alcase
.seh_proc alcase
alcase:
.seh_endprologue
    movq %rcx, %rax
    shrb $3, %al
    movzbl %al, %ecx
    movq %rcx, %rax
    cltd
    idivl %ecx
    ret
.seh_endproc
.globl edxcase
.seh_proc edxcase
edxcase:
    pushq %rsi
.seh_pushreg %rsi
    pushq %rdi
.seh_pushreg %rdi
.seh_endprologue
    movq %rdx, %rcx
    movq %rcx, %rax
    movq %rax, %rsi
    subl %ecx, %eax
    leal (%rax,%rax,2), %edi
    movl %edi, %eax
    cltd
    idivl %esi
    movq %rdx, %rax
    popq %rdi
    popq %rsi
    ret
.seh_endproc
.globl ovcase
.seh_proc ovcase
ovcase:
.seh_endprologue
    movl %ecx,%eax
    cltd
    movl $-1,%r8d
    idivl %r8d
    ret
.seh_endproc
