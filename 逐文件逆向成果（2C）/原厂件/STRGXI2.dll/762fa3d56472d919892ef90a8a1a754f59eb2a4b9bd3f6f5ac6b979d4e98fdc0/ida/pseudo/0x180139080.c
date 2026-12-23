__int64 __fastcall sub_180139080(int a1, const void *a2, int a3, const void *a4, int a5, void **a6, int *a7)
{
  unsigned int v7; // ebx
  size_t v8; // r13
  char *v9; // rdi
  void *v10; // rsi
  int v11; // eax
  size_t v12; // r15
  char *v13; // rax
  char *v14; // rbp
  char *v16; // rax
  size_t v17; // r15
  void *v18; // rax
  int v19; // eax
  void *v20; // rax
  __int64 v24; // [rsp+60h] [rbp-58h] BYREF

  v7 = 0;
  v8 = a3;
  v9 = nullptr;
  v10 = nullptr;
  v11 = sub_180139E70(1);
  v12 = v11;
  if ( v11 < 0 || (unsigned int)v11 < (unsigned __int64)(a5 + 8LL) )
    return 3501;
  v13 = (char *)sub_180025470((unsigned int)(v11 + 2));
  v14 = v13;
  if ( v13 == nullptr )
    return 3509;
  memset(v13, 0, v12);
  if ( a4 != nullptr )
    memmove(v14, a4, a5);
  if ( (unsigned int)sub_180139FB0(1, (_DWORD)a2, v8, (unsigned int)&v24, 8) != 0 )
  {
    v7 = 3508;
  }
  else
  {
    *(_QWORD *)&v14[a5] = v24;
    if ( (unsigned int)sub_180139EB0(1, a1 + 24, 16, (_DWORD)v14, v12, (__int64)a2, v8) != 0 )
    {
      v7 = 3508;
    }
    else
    {
      v16 = (char *)malloc((int)v8 + 9);
      v9 = v16;
      if ( v16 != nullptr )
      {
        memset(v16, 0, (int)v8 + 9);
        *(_QWORD *)v9 = v24;
        memmove(v9 + 8, a2, v8);
        v17 = (int)(((int)((unsigned __int64)(1717986919LL * (8 * (int)v8 + 64)) >> 32) >> 1)
                  + ((unsigned int)((unsigned __int64)(1717986919LL * (8 * (int)v8 + 64)) >> 32) >> 31)
                  + 2);
        v18 = malloc(v17 + 2);
        v10 = v18;
        if ( v18 != nullptr )
        {
          memset(v18, 0, v17);
          v19 = sub_18002F5C0((__int64)v10, v9, (int)v8 + 8);
          if ( v19 > 0 )
            *a7 = v19 + 1;
          v20 = malloc(*a7);
          *a6 = v20;
          if ( v20 != nullptr )
          {
            memset(v20, 0, *a7);
            memmove(*a6, v10, *a7 - 1);
            *((char *)*a6 + *a7 - 1) = 0;
          }
          else
          {
            v7 = 3509;
          }
        }
        else
        {
          v7 = 3509;
        }
      }
      else
      {
        v7 = 3509;
      }
    }
  }
  free(v14);
  if ( v9 != nullptr )
    free(v9);
  if ( v10 != nullptr )
    free(v10);
  return v7;
}
