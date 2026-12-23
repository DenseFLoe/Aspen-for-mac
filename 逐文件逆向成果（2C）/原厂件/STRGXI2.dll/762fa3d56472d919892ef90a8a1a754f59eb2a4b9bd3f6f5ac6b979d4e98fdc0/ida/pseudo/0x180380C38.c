void __fastcall __noreturn unexpected(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rdx
  void (*v4)(void); // rcx
  __int64 v5; // r8

  v4 = *(void (**)(void))(getptd(a1, a2, a3) + 216);
  if ( v4 != nullptr )
    v4();
  terminate((__int64)v4, v3, v5);
}
