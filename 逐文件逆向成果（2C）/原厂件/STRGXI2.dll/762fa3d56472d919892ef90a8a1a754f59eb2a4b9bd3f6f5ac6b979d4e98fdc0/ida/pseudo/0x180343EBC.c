struct std::_Init_locks *__fastcall std::_Init_locks::_Init_locks(std::_Init_locks *this)
{
  struct _RTL_CRITICAL_SECTION *v2; // rbx
  __int64 i; // rdi

  if ( _InterlockedIncrement(dword_1804D66AC) == 0 )
  {
    v2 = &CriticalSection;
    for ( i = 4; i != 0; --i )
      Mtxinit(v2++);
  }
  return this;
}
