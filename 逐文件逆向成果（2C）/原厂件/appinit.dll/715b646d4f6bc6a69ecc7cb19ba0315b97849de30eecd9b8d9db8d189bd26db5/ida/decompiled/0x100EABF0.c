int __cdecl sub_100EABF0(int a1, int a2)
{
  int v2; // edi
  int v3; // ebx
  char *v4; // edx
  int v5; // edi
  int v6; // ebp
  int v7; // eax
  int v8; // ecx
  int v9; // ebx
  int result; // eax
  int v11; // edi
  int v12; // ebx
  int v13; // eax
  int v14; // edi

  v2 = *(_DWORD *)(a1 + 28);
  if ( a2 <= *(_DWORD *)(a1 + 32) - v2 )
    return *(_DWORD *)(a1 + 28);
  v3 = *(_DWORD *)(a1 + 24);
  v4 = *(char **)(a1 + 8);
  v5 = v2 - v3;
  v6 = v5 + a2;
  v7 = v3 - (_DWORD)v4;
  v8 = v3 - (_DWORD)v4;
  if ( v3 - (int)v4 > 1024 )
    v8 = 1024;
  if ( v8 + v6 <= *(_DWORD *)(a1 + 32) - (int)v4 )
  {
    if ( v8 < v7 )
    {
      v9 = v7 - v8;
      memmove(v4, &v4[v7 - v8], v8 + v5);
      *(_DWORD *)(a1 + 28) -= v9;
      result = *(_DWORD *)(a1 + 28);
      *(_DWORD *)(a1 + 24) -= v9;
      return result;
    }
    return *(_DWORD *)(a1 + 28);
  }
  v11 = *(_DWORD *)(a1 + 32) - v3;
  if ( v11 == 0 )
    v11 = 1024;
  do
    v11 *= 2;
  while ( v11 < v8 + v6 );
  result = (*(int (__cdecl **)(int))(a1 + 12))(v11);
  v12 = result;
  if ( result == 0 )
  {
    *(_DWORD *)(a1 + 284) = 1;
    return result;
  }
  v13 = *(_DWORD *)(a1 + 24);
  *(_DWORD *)(a1 + 32) = v12 + v11;
  if ( v13 == 0 )
  {
    *(_DWORD *)(a1 + 28) += v12;
    *(_DWORD *)(a1 + 24) = v12;
    *(_DWORD *)(a1 + 8) = v12;
    return *(_DWORD *)(a1 + 28);
  }
  v14 = v13 - *(_DWORD *)(a1 + 8);
  if ( v14 > 1024 )
    v14 = 1024;
  memmove((void *)v12, (const void *)(v13 - v14), v14 + *(_DWORD *)(a1 + 28) - v13);
  (*(void (__cdecl **)(_DWORD))(a1 + 20))(*(_DWORD *)(a1 + 8));
  *(_DWORD *)(a1 + 28) += v12 + v14 - *(_DWORD *)(a1 + 24);
  result = *(_DWORD *)(a1 + 28);
  *(_DWORD *)(a1 + 24) = v12 + v14;
  *(_DWORD *)(a1 + 8) = v12;
  return result;
}
