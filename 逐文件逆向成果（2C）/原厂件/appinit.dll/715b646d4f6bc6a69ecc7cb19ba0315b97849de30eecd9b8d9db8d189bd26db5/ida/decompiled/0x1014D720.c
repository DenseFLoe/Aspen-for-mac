void **__cdecl sub_1014D720(int a1, int a2)
{
  int *v2; // edi
  void **result; // eax
  char *v4; // esi
  int v5; // edi

  v2 = *(int **)(a1 + 20);
  if ( *v2 != 0 )
  {
    result = (void **)sub_1014A7A0();
    v4 = (char *)result;
    if ( result != nullptr )
    {
      v5 = sub_1014A970(result, *v2);
      if ( v5 == 0 || (v5 = sub_100F5810(a2, 408, (int)v4)) == 0 )
        sub_1014A660(v4);
      return (void **)v5;
    }
  }
  else
  {
    sub_100F7360(16, 219, 139, (int)"crypto\\ec\\ec_pmeth.c", 397);
    return nullptr;
  }
  return result;
}
