_BYTE *__cdecl sub_101EA130(int a1, int a2)
{
  _BYTE *v2; // eax
  _BYTE *v3; // edi

  if ( a2 == 0 || *(_DWORD *)a2 == 0 )
    return nullptr;
  v2 = sub_100F45E0(*(_DWORD *)a2 + 1);
  v3 = v2;
  if ( v2 != nullptr )
  {
    memmove(v2, *(const void **)(a2 + 8), *(_DWORD *)a2);
    v3[*(_DWORD *)a2] = 0;
    return v3;
  }
  else
  {
    sub_100F7360(34, 149, 65, (int)"crypto\\x509v3\\v3_ia5.c", 35);
    return nullptr;
  }
}
