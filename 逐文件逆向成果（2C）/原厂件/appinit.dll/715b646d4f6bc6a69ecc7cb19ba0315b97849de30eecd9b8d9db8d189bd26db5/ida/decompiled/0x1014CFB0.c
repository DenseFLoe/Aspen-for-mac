int __cdecl sub_1014CFB0(int a1, int a2, int *a3, int a4, int a5)
{
  int v5; // ebp
  int v6; // ebx
  int v7; // eax
  int result; // eax
  int *v9; // esi
  int v10; // eax

  v5 = *(_DWORD *)(a1 + 20);
  v6 = *(_DWORD *)(*(_DWORD *)(a1 + 8) + 24);
  v7 = sub_10169E00(v6);
  if ( v7 <= 0 )
    return 0;
  if ( a2 != 0 )
  {
    v9 = a3;
    if ( *a3 >= (unsigned int)v7 )
    {
      if ( *(_DWORD *)(v5 + 4) != 0 )
        v10 = sub_100F5B70(*(_DWORD *)(v5 + 4));
      else
        v10 = 64;
      result = sub_10169C00(v10, a4, a5, a2, &a1, v6);
      if ( result > 0 )
      {
        *v9 = a1;
        return 1;
      }
    }
    else
    {
      sub_100F7360(16, 218, 100, (int)"crypto\\ec\\ec_pmeth.c", 119);
      return 0;
    }
  }
  else
  {
    *a3 = v7;
    return 1;
  }
  return result;
}
