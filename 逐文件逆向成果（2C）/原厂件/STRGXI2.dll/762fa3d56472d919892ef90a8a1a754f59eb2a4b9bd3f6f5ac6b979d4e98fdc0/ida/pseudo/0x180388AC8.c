void __fastcall _freetlocinfo(char *Block)
{
  _UNKNOWN **v1; // rax
  _DWORD *v3; // rax
  _DWORD *v4; // rcx
  _DWORD *v5; // rcx
  _DWORD *v6; // rax
  __int64 v7; // rcx
  void **v8; // rsi
  _DWORD **v9; // rdi
  __int64 i; // rbp
  _DWORD *v11; // rcx
  _DWORD *v12; // rcx

  v1 = *((_UNKNOWN ***)Block + 30);
  if ( v1 != nullptr && v1 != &off_1804D68A0 )
  {
    v3 = *((_DWORD **)Block + 27);
    if ( v3 != nullptr && *v3 == 0 )
    {
      v4 = *((_DWORD **)Block + 29);
      if ( v4 != nullptr && *v4 == 0 )
      {
        free(v4);
        _free_lconv_mon(*((_QWORD *)Block + 30));
      }
      v5 = *((_DWORD **)Block + 28);
      if ( v5 != nullptr && *v5 == 0 )
      {
        free(v5);
        _free_lconv_num(*((_QWORD *)Block + 30));
      }
      free(*((void **)Block + 27));
      free(*((void **)Block + 30));
    }
  }
  v6 = *((_DWORD **)Block + 31);
  if ( v6 != nullptr && *v6 == 0 )
  {
    free((void *)(*((_QWORD *)Block + 32) - 254LL));
    free((void *)(*((_QWORD *)Block + 34) - 128LL));
    free((void *)(*((_QWORD *)Block + 35) - 128LL));
    free(*((void **)Block + 31));
  }
  v7 = *((_QWORD *)Block + 36);
  if ( (_UNKNOWN **)v7 != &off_1804D77C0 && *(_DWORD *)(v7 + 348) == 0 )
  {
    _free_lc_time();
    free(*((void **)Block + 36));
  }
  v8 = (void **)(Block + 296);
  v9 = (_DWORD **)(Block + 40);
  for ( i = 6; i != 0; --i )
  {
    if ( *(v9 - 2) != (_DWORD *)&word_1804D77BC )
    {
      v11 = *v9;
      if ( *v9 != nullptr && *v11 == 0 )
      {
        free(v11);
        free(*v8);
      }
    }
    if ( *(v9 - 3) != nullptr )
    {
      v12 = *(v9 - 1);
      if ( v12 != nullptr && *v12 == 0 )
        free(v12);
    }
    ++v8;
    v9 += 4;
  }
  free(Block);
}
