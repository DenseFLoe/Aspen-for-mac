__int64 __fastcall sub_1801F3E20(int *a1, int a2, char *a3, char *a4, char *a5)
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

  sub_1801ECF70(a1, a2);
  result = sub_1801F32F0(a3, (__int64 **)Block);
  if ( (_DWORD)result == 0 )
  {
    v9 = (void **)Block[0];
    sub_1801ECFB0(a1, (char **)Block[0]);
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
    result = sub_1801F3750(a4, (__int64 **)Block);
    if ( (_DWORD)result == 0 )
    {
      v13 = (void **)Block[0];
      sub_1801ED140(a1, (char **)Block[0]);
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
      result = sub_1801F3AD0(a5, (__int64 **)Block);
      if ( (_DWORD)result == 0 )
      {
        v16 = (void **)Block[0];
        sub_1801ED2F0(a1, (char **)Block[0]);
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
