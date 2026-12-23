int __cdecl sub_10169C90(int a1, int a2, int a3, int a4, int a5, int a6)
{
  int (*v6)(void); // eax

  v6 = *(int (**)(void))(*(_DWORD *)a6 + 52);
  if ( v6 != nullptr )
    return v6();
  sub_100F7360(16, 253, 152, (int)"crypto\\ec\\ecdsa_vrf.c", 41);
  return 0;
}
