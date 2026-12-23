_BYTE *__cdecl sub_101D7C10(const char *a1, unsigned int a2, _DWORD *a3, int *a4)
{
  unsigned int v4; // ecx
  int v5; // esi
  _BYTE *v6; // edx
  int i; // ecx

  v4 = a2;
  if ( a2 == -1 )
    v4 = strlen(a1);
  v5 = 2 * v4 + 2;
  v6 = sub_100F45E0(v5);
  if ( v6 != nullptr )
  {
    for ( i = 0; i < v5 - 2; i += 2 )
    {
      v6[i] = 0;
      v6[i + 1] = a1[i >> 1];
    }
    *(_WORD *)&v6[v5 - 2] = 0;
    if ( a4 != nullptr )
      *a4 = v5;
    if ( a3 != nullptr )
      *a3 = v6;
    return v6;
  }
  else
  {
    sub_100F7360(35, 121, 65, (int)"crypto\\pkcs12\\p12_utl.c", 26);
    return nullptr;
  }
}
