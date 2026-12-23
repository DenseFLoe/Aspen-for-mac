__int64 __fastcall _init_time(__int64 a1)
{
  __int64 v2; // rax
  void **v3; // rbx
  __int64 v5; // rax

  if ( *(_QWORD *)(a1 + 336) != 0 )
  {
    v2 = calloc_crt(1, 704);
    v3 = (void **)v2;
    if ( v2 == 0 )
      return 1;
    if ( (unsigned int)get_lc_time(v2, a1) != 0 )
    {
      _free_lc_time(v3);
      free(v3);
      return 1;
    }
    *((_DWORD *)v3 + 87) = 1;
  }
  else
  {
    v3 = (void **)&off_1804D77C0;
  }
  v5 = *(_QWORD *)(a1 + 288);
  if ( (_UNKNOWN **)v5 != &off_1804D77C0 )
    _InterlockedDecrement((volatile signed __int32 *)(v5 + 348));
  *(_QWORD *)(a1 + 288) = v3;
  return 0;
}
