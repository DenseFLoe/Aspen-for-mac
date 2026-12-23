int __cdecl sub_1014DA40(int a1, int a2, int *a3, int a4, int a5)
{
  int v5; // edi
  int v6; // ecx
  int result; // eax
  int *v8; // esi

  v5 = *(_DWORD *)(*(_DWORD *)(a1 + 8) + 24);
  v6 = sub_10169E00(v5);
  if ( v6 <= 0 )
    return 0;
  if ( a2 != 0 )
  {
    v8 = a3;
    if ( *a3 >= (unsigned int)v6 )
    {
      result = sub_1016C060(a4, a5, a2, &a1, v5);
      if ( result > 0 )
      {
        *v8 = a1;
        return 1;
      }
    }
    else
    {
      sub_100F7360(53, 112, 107, (int)"crypto\\sm2\\sm2_pmeth.c", 106);
      return 0;
    }
  }
  else
  {
    *a3 = v6;
    return 1;
  }
  return result;
}
