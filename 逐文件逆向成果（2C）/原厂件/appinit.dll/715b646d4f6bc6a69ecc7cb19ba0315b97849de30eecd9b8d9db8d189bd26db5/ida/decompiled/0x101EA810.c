int *__cdecl sub_101EA810(int a1, int *a2)
{
  const char *v2; // esi
  void **v3; // eax
  void **v4; // edi
  int v5; // eax
  int v6; // ecx
  int *result; // eax

  v5 = sub_10189A70(a2);
  v6 = *(_DWORD *)(a1 + 52);
  if ( *(_DWORD *)(v6 + 4) != 0 )
  {
    while ( v5 != *(_DWORD *)v6 )
    {
      v6 += 12;
      if ( *(_DWORD *)(v6 + 4) == 0 )
        goto LABEL_6;
    }
    return (int *)sub_10152AD0(*(const char **)(v6 + 4));
  }
  else
  {
LABEL_6:
    result = a2;
    v2 = nullptr;
    if ( a2 != nullptr )
    {
      v3 = (void **)sub_10189AE0((int)a2, 0);
      v4 = v3;
      if ( v3 == nullptr || (v2 = sub_101DEF70(v3)) == nullptr )
        sub_100F7360(34, 121, 65, (int)"crypto\\x509v3\\v3_utl.c", 150);
      sub_10153470(v4);
      return (int *)v2;
    }
  }
  return result;
}
