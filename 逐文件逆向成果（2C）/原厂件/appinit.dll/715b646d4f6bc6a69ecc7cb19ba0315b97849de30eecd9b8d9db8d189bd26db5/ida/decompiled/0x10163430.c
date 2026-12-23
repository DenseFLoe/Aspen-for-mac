int __cdecl sub_10163430(int a1, const char **a2, const char **a3, int *a4)
{
  const char *v4; // edi
  unsigned int v5; // eax
  char *v6; // eax
  const char *v7; // eax
  int v8; // eax

  if ( a1 == 0 )
    return 0;
  if ( *(_DWORD *)a1 != 0 )
  {
    v5 = sub_10142F80(**(_DWORD **)a1);
    v6 = sub_10142EE0(v5);
    v4 = (const char *)sub_10143920((int)v6);
    if ( v4 == nullptr )
      sub_100F7360(4, 156, 166, (int)"crypto\\rsa\\rsa_ameth.c", 563);
  }
  else
  {
    v4 = sub_100F57A0();
  }
  *a2 = v4;
  if ( v4 == nullptr )
    return 0;
  v7 = sub_101629B0(*(int **)(a1 + 16));
  *a3 = v7;
  if ( v7 == nullptr )
    return 0;
  if ( *(_DWORD *)(a1 + 8) != 0 )
  {
    v8 = sub_10189B40(*(_DWORD *)(a1 + 8));
    *a4 = v8;
    if ( v8 < 0 )
    {
      sub_100F7360(4, 151, 150, (int)"crypto\\rsa\\rsa_ameth.c", 707);
      return 0;
    }
  }
  else
  {
    *a4 = 20;
  }
  if ( *(_DWORD *)(a1 + 12) == 0 || sub_10189B40(*(_DWORD *)(a1 + 12)) == 1 )
    return 1;
  sub_100F7360(4, 151, 139, (int)"crypto\\rsa\\rsa_ameth.c", 719);
  return 0;
}
