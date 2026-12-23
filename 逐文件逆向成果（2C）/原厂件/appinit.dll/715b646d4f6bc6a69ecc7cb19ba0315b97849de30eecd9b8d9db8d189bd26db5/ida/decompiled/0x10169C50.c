int __cdecl sub_10169C50(int a1, int a2, int a3, int a4)
{
  int (*v4)(void); // eax

  v4 = *(int (**)(void))(*(_DWORD *)a4 + 56);
  if ( v4 != nullptr )
    return v4();
  sub_100F7360(16, 252, 152, (int)"crypto\\ec\\ecdsa_vrf.c", 25);
  return 0;
}
