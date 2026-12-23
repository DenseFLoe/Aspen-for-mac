void sub_180145D00(__int64 a1, __int64 a2, int a3, int a4, ...)
{
  __int64 v7; // rsi
  __int64 v8; // rdi
  char *v9; // rbp
  int v10; // r14d
  int v11; // r11d
  int v12; // r9d
  const char **v13; // r10
  void *v14; // rcx
  void *v15; // rax
  va_list va; // [rsp+A0h] [rbp+28h] BYREF

  va_start(va, a4);
  if ( a1 != 0 )
  {
    sub_1801465B0(a2);
    v7 = -1;
    v8 = -1;
    do
      ++v8;
    while ( byte_18053E6B0[v8] != 0 );
    v9 = &byte_18053E6B0[(int)v8];
    v10 = a3 % 100;
    if ( a2 != 0 && v10 >= 1 && atoi(*(const char **)(a2 + 8)) >= v10 )
    {
      vsnprintf(&byte_18053E6B0[(int)v8], 4181 - (int)v8, *(const char *const *)(a2 + 8LL * v10), va);
      v9 = byte_18053E6B0;
    }
    else
    {
      snprintf(&byte_18053E6B0[(int)v8], 0x1055u, aErrorEncounter_2);
    }
    v9[4181] = 0;
    v11 = *(_DWORD *)(a1 + 124);
    v12 = 0;
    if ( v11 <= 0 )
    {
LABEL_14:
      if ( a4 > *(_DWORD *)(a1 + 120) )
        *(_DWORD *)(a1 + 120) = a4;
      if ( v11 >= 15 )
      {
        *(_DWORD *)(a1 + 124) = 14;
        v14 = *(void **)(a1 + 112);
        if ( v14 != nullptr )
          free(v14);
      }
      do
        ++v7;
      while ( byte_18053E6B0[v7] != 0 );
      v15 = sub_180145A10((unsigned int)(v7 + 1));
      *(_QWORD *)(a1 + 8LL * *(int *)(a1 + 124)) = v15;
      if ( v15 != nullptr )
      {
        memset(*(void **)(a1 + 8LL * *(int *)(a1 + 124)), 0, (int)v7 + 1);
        strncpy(*(char **)(a1 + 8LL * *(int *)(a1 + 124)), byte_18053E6B0, (int)v7);
      }
      else
      {
        *(_DWORD *)(a1 + 120) = 3;
      }
      ++*(_DWORD *)(a1 + 124);
    }
    else
    {
      v13 = (const char **)a1;
      while ( *v13 == nullptr || strcmp(byte_18053E6B0, *v13) != 0 )
      {
        ++v12;
        ++v13;
        if ( v12 >= v11 )
          goto LABEL_14;
      }
    }
  }
}
