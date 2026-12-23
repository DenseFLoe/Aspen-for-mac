struct std::_Init_locks *__thiscall std::_Init_locks::_Init_locks(std::_Init_locks *this)
{
  struct _RTL_CRITICAL_SECTION *v2; // esi

  if ( _InterlockedExchangeAdd(&std::init, 1u) == 0 )
  {
    v2 = &std::mtx;
    do
      _Mtxinit(v2++);
    while ( v2 != (struct _RTL_CRITICAL_SECTION *)&std::locale::id::_Id_cnt );
  }
  return this;
}
