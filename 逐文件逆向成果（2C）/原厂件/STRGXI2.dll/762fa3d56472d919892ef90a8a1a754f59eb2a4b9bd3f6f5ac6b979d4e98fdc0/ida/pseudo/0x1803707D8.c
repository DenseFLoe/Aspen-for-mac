void __noreturn purecall()
{
  void (*v0)(void); // rax

  v0 = (void (*)(void))DecodePointer(qword_18054FEA8);
  if ( v0 != nullptr )
    v0();
  set_abort_behavior(0, 1u);
  abort();
}
