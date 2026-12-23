void __fastcall __noreturn terminate(__int64 a1, __int64 a2, __int64 a3)
{
  void (*v3)(void); // rcx

  v3 = *(void (**)(void))(getptd(a1, a2, a3) + 208);
  if ( v3 != nullptr )
    v3();
  abort();
}
