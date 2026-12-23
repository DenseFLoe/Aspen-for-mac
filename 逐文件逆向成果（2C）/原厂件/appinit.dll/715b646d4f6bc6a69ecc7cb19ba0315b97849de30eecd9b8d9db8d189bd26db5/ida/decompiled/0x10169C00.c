int __cdecl sub_10169C00(int a1, int a2, int a3, int a4, int a5, int a6)
{
  int (__cdecl *v6)(int, int, int, int, int, _DWORD, _DWORD, int); // eax

  v6 = *(int (__cdecl **)(int, int, int, int, int, _DWORD, _DWORD, int))(*(_DWORD *)a6 + 40);
  if ( v6 != nullptr )
    return v6(a1, a2, a3, a4, a5, 0, 0, a6);
  sub_100F7360(16, 254, 152, (int)"crypto\\ec\\ecdsa_sign.c", 41);
  return 0;
}
