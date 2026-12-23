static void __fastcall std::_Init_locks::_Init_locks_ctor(std::_Init_locks *a1)
{
  struct _RTL_CRITICAL_SECTION *v1; // rbx
  __int64 i; // rdi

  if ( _InterlockedIncrement(dword_1804D66AC) == 0 )
  {
    v1 = &CriticalSection;
    for ( i = 4; i != 0; --i )
      Mtxinit(v1++);
  }
}
