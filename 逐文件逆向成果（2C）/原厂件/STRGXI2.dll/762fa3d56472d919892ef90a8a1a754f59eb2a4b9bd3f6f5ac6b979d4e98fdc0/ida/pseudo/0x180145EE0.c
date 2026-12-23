__int64 __fastcall sub_180145EE0(__int64 a1, const char *a2, int a3)
{
  int v6; // r11d
  int v7; // r10d
  const char **v8; // r9
  void *v9; // rcx
  __int64 v10; // rbx
  void *v11; // rax

  memset(byte_18053E6B0, 0, 0x1056u);
  strncpy(byte_18053E6B0, a2, 0x1055u);
  v6 = *(_DWORD *)(a1 + 124);
  v7 = 0;
  if ( v6 <= 0 )
  {
LABEL_6:
    if ( a3 > *(_DWORD *)(a1 + 120) )
      *(_DWORD *)(a1 + 120) = a3;
    if ( v6 >= 15 )
    {
      *(_DWORD *)(a1 + 124) = 14;
      v9 = *(void **)(a1 + 112);
      if ( v9 != nullptr )
        free(v9);
    }
    v10 = -1;
    do
      ++v10;
    while ( byte_18053E6B0[v10] != 0 );
    v11 = sub_180145A10((unsigned int)(v10 + 1));
    *(_QWORD *)(a1 + 8LL * *(int *)(a1 + 124)) = v11;
    if ( v11 != nullptr )
    {
      memset(*(void **)(a1 + 8LL * *(int *)(a1 + 124)), 0, (int)v10);
      strncpy(*(char **)(a1 + 8LL * *(int *)(a1 + 124)), byte_18053E6B0, (int)v10 - 1);
    }
    else
    {
      *(_DWORD *)(a1 + 120) = 3;
    }
    ++*(_DWORD *)(a1 + 124);
  }
  else
  {
    v8 = (const char **)a1;
    while ( *v8 == nullptr || strcmp(byte_18053E6B0, *v8) != 0 )
    {
      ++v7;
      ++v8;
      if ( v7 >= v6 )
        goto LABEL_6;
    }
  }
  return 0;
}
