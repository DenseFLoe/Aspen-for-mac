__int64 __fastcall sub_180093610(__int64 a1, __int64 a2, char *a3, char *a4, char *a5)
{
  __int64 result; // rax
  void **v9; // rsi
  __int64 v10; // rbx
  __int64 v11; // rdi
  void **v12; // rax
  void **v13; // rsi
  __int64 v14; // rdi
  void **v15; // rax
  void **v16; // rdi
  void **v17; // rax
  void *Block[3]; // [rsp+20h] [rbp-18h] BYREF

  sub_180096320();
  result = sub_180092AE0(a3, (__int64 **)Block);
  if ( (_DWORD)result == 0 )
  {
    v9 = (void **)Block[0];
    sub_180096360(a1, Block[0]);
    v10 = 0;
    v11 = 0;
    if ( *v9 != nullptr )
    {
      v12 = v9;
      do
      {
        free(*v12);
        v12 = &v9[++v11];
      }
      while ( *v12 != nullptr );
    }
    free(v9);
    result = sub_180092F40(a4, (__int64 **)Block);
    if ( (_DWORD)result == 0 )
    {
      v13 = (void **)Block[0];
      sub_1800964F0(a1, Block[0]);
      v14 = 0;
      if ( *v13 != nullptr )
      {
        v15 = v13;
        do
        {
          free(*v15);
          v15 = &v13[++v14];
        }
        while ( *v15 != nullptr );
      }
      free(v13);
      result = sub_1800932C0(a5, (__int64 **)Block);
      if ( (_DWORD)result == 0 )
      {
        v16 = (void **)Block[0];
        sub_1800966A0(a1, Block[0]);
        if ( *v16 != nullptr )
        {
          v17 = v16;
          do
          {
            free(*v17);
            v17 = &v16[++v10];
          }
          while ( *v17 != nullptr );
        }
        free(v16);
        return 0;
      }
    }
  }
  return result;
}
