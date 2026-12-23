void __fastcall __noreturn _inconsistency()
{
  void (*v0)(void); // rax

  v0 = (void (*)(void))DecodePointer(qword_18054FBD8);
  if ( v0 != nullptr )
    v0();
  terminate();
}
