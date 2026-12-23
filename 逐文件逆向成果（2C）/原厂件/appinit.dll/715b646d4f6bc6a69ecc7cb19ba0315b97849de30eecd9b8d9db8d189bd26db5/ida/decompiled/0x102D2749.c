void __cdecl sub_102D2749()
{
  struct _RTL_CRITICAL_SECTION *v0; // esi

  if ( _InterlockedExchangeAdd(&std::init, 0xFFFFFFFF) < 0 )
  {
    v0 = &std::mtx;
    do
      _Mtxdst(v0++);
    while ( v0 != (struct _RTL_CRITICAL_SECTION *)&std::locale::id::_Id_cnt );
  }
}
