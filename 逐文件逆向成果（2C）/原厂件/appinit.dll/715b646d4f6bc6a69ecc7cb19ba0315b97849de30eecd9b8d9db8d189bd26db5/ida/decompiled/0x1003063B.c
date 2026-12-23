void sub_1003063B(int a1, int a2, int a3, int a4, ...)
{
  char *v5; // edi
  int v6; // ebp
  int v7; // edi
  size_t v8; // edi
  void *v9; // eax
  size_t v10; // [esp+8h] [ebp+4h]
  va_list va; // [esp+18h] [ebp+14h] BYREF

  va_start(va, a4);
  if ( a1 != 0 )
  {
    sub_10030593((const char **)a2, a3, a4, Str1, 0x1056u);
    v10 = strlen(Str1);
    v5 = &Str1[v10];
    v6 = a3 % 100;
    if ( a2 != 0 && v6 >= 1 && unknown_libname_126(*(_DWORD *)(a2 + 4)) >= v6 )
    {
      sub_102CCAF2(v5, 4182 - v10 - 1, *(_DWORD *)(a2 + 4 * v6), va);
      Str1[4181] = 0;
    }
    else
    {
      sprintf_s(v5, 0x1055u, "Error encountered.");
      v5[4181] = 0;
    }
    v7 = 0;
    if ( *(int *)(a1 + 64) <= 0 )
    {
LABEL_11:
      if ( a4 > *(_DWORD *)(a1 + 60) )
        *(_DWORD *)(a1 + 60) = a4;
      if ( *(int *)(a1 + 64) >= 15 )
      {
        *(_DWORD *)(a1 + 64) = 14;
        if ( *(_DWORD *)(a1 + 56) != 0 )
          free(*(void **)(a1 + 56));
      }
      v8 = strlen(Str1);
      v9 = sub_10014645(v8 + 1);
      *(_DWORD *)(a1 + 4 * *(_DWORD *)(a1 + 64)) = v9;
      if ( v9 != nullptr )
      {
        memset(*(void **)(a1 + 4 * *(_DWORD *)(a1 + 64)), 0, v8 + 1);
        strncpy(*(char **)(a1 + 4 * *(_DWORD *)(a1 + 64)), Str1, v8);
      }
      else
      {
        *(_DWORD *)(a1 + 60) = 3;
      }
      ++*(_DWORD *)(a1 + 64);
    }
    else
    {
      while ( *(_DWORD *)(a1 + 4 * v7) == 0 || strcmp(Str1, *(const char **)(a1 + 4 * v7)) != 0 )
      {
        if ( ++v7 >= *(_DWORD *)(a1 + 64) )
          goto LABEL_11;
      }
    }
  }
}
