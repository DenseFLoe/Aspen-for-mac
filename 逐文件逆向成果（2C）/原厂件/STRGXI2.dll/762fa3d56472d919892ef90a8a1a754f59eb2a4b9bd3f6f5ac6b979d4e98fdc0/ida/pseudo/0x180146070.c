__int64 __fastcall sub_180146070(__int64 a1, int a2)
{
  __int64 v2; // rsi
  void **v5; // rdi
  __int64 i; // rbp
  int v7; // edx
  __int64 v8; // rcx
  __int64 v9; // rax
  int v10; // ecx
  _QWORD *v11; // rax

  v2 = a2;
  if ( a1 != 0 && a2 > 0 )
  {
    if ( a2 >= *(_DWORD *)(a1 + 124) )
      return sub_180146000(a1);
    v5 = (void **)a1;
    for ( i = (unsigned int)a2; i != 0; --i )
    {
      if ( *v5 != nullptr )
      {
        free(*v5);
        *v5 = nullptr;
      }
      ++v5;
    }
    v7 = 0;
    if ( *(_DWORD *)(a1 + 124) - (int)v2 > 0 )
    {
      v8 = a1;
      do
      {
        v9 = *(_QWORD *)(8 * v2 + v8);
        ++v7;
        v8 += 8;
        *(_QWORD *)(v8 - 8) = v9;
      }
      while ( v7 < *(_DWORD *)(a1 + 124) - (int)v2 );
    }
    v10 = *(_DWORD *)(a1 + 124) - v2;
    if ( v10 < *(_DWORD *)(a1 + 124) )
    {
      v11 = (_QWORD *)(a1 + 8LL * v10);
      do
      {
        *v11 = 0;
        ++v10;
        ++v11;
      }
      while ( v10 < *(_DWORD *)(a1 + 124) );
    }
    *(_DWORD *)(a1 + 124) -= v2;
  }
  return 0;
}
