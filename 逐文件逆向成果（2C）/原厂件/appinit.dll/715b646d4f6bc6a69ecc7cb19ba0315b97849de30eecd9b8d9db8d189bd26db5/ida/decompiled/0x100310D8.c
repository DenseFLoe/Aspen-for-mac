int __cdecl sub_100310D8(int a1, int a2)
{
  int v2; // edi
  int v3; // ecx
  size_t v4; // ecx
  int v5; // eax
  int v6; // edi
  char *v7; // ebx
  const void *v8; // ecx

  if ( *(_DWORD *)(a1 + 464) == 2 )
  {
    *(_DWORD *)(a1 + 268) = 36;
  }
  else if ( *(_DWORD *)(a1 + 464) == 3 )
  {
    *(_DWORD *)(a1 + 268) = 33;
  }
  else
  {
    v2 = *(_DWORD *)(a1 + 32);
    v3 = *(_DWORD *)(a1 + 28);
    if ( a2 <= v2 - v3 )
      return *(_DWORD *)(a1 + 28);
    v4 = v3 - *(_DWORD *)(a1 + 24);
    if ( (int)(v4 + a2) <= v2 - *(_DWORD *)(a1 + 8) )
    {
      memmove(*(void **)(a1 + 8), *(const void **)(a1 + 24), v4);
      v5 = *(_DWORD *)(a1 + 8) - *(_DWORD *)(a1 + 24);
      *(_DWORD *)(a1 + 24) = *(_DWORD *)(a1 + 8);
LABEL_14:
      *(_DWORD *)(a1 + 28) += v5;
      return *(_DWORD *)(a1 + 28);
    }
    v6 = v2 - *(_DWORD *)(a1 + 24);
    if ( v6 == 0 )
      v6 = 1024;
    do
      v6 *= 2;
    while ( v6 < (int)(v4 + a2) );
    v7 = (char *)(*(int (__cdecl **)(int))(a1 + 12))(v6);
    if ( v7 != nullptr )
    {
      v8 = *(const void **)(a1 + 24);
      *(_DWORD *)(a1 + 32) = &v7[v6];
      if ( v8 != nullptr )
      {
        memmove(v7, v8, *(_DWORD *)(a1 + 28) - (_DWORD)v8);
        (*(void (__cdecl **)(_DWORD))(a1 + 20))(*(_DWORD *)(a1 + 8));
      }
      v5 = (int)&v7[-*(_DWORD *)(a1 + 24)];
      *(_DWORD *)(a1 + 8) = v7;
      *(_DWORD *)(a1 + 24) = v7;
      goto LABEL_14;
    }
    *(_DWORD *)(a1 + 268) = 1;
  }
  return 0;
}
