__int64 __fastcall sub_180082370(__int64 a1, int a2)
{
  __int64 v2; // rsi
  int v4; // eax
  int v6; // ebp
  void **v7; // rdi
  __int64 v8; // rcx
  __int64 v9; // rax
  int v10; // eax
  _QWORD *v11; // rcx

  v2 = a2;
  if ( a1 != 0 )
  {
    v4 = *(_DWORD *)(a1 + 124);
    if ( a2 < v4 )
    {
      if ( a2 <= 0 )
      {
        sub_180082210(a1);
        return 0;
      }
      v6 = 0;
      if ( v4 - a2 > 0 )
      {
        v7 = (void **)a1;
        do
        {
          if ( *v7 != nullptr )
          {
            free(*v7);
            *v7 = nullptr;
          }
          ++v6;
          ++v7;
        }
        while ( v6 < *(_DWORD *)(a1 + 124) - (int)v2 );
      }
      v8 = 0;
      if ( (int)v2 > 0 )
      {
        do
        {
          v9 = v8 + *(int *)(a1 + 124) - v2;
          ++v8;
          *(_QWORD *)(a1 + 8 * v8 - 8) = *(_QWORD *)(a1 + 8 * v9);
        }
        while ( v8 < v2 );
      }
      v10 = v2;
      if ( (int)v2 < *(_DWORD *)(a1 + 124) )
      {
        v11 = (_QWORD *)(a1 + 8 * v2);
        do
        {
          *v11 = 0;
          ++v10;
          ++v11;
        }
        while ( v10 < *(_DWORD *)(a1 + 124) );
      }
      *(_DWORD *)(a1 + 124) = v2;
    }
  }
  return 0;
}
