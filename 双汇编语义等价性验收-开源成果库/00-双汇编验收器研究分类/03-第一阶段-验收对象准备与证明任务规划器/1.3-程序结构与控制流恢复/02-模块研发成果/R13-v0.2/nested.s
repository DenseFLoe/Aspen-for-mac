# Static annotated object only. Nonfunctional placeholder personality. Never executed.
.text
.globl study, outer, inner, finish, done, landing, cleanup, personality, other, work
.seh_proc study
study:
  subq $40,%rsp
  .seh_stackalloc 40
  .seh_endprologue
outer:
  call work
inner:
  idivl %ecx
  call work
finish:
  call work
done:
  jmp other
landing:
  xorl %eax,%eax
other:
  addq $40,%rsp
  ret
  .seh_handler personality, @except, @unwind
  .seh_handlerdata
  .long 2
  .rva inner,finish,cleanup
  .long 0
  .rva outer,done
  .long 1
  .rva landing
  .text
.seh_endproc
.seh_proc cleanup
cleanup:
  .seh_endprologue
  ret
.seh_endproc
personality:
  ret
work:
  ret
