int __cdecl sub_10169BC0(int a1, int a2, int a3, int a4, int a5)
{
  int (*v5)(void); // eax

  v5 = *(int (**)(void))(*(_DWORD *)a5 + 48);
  if ( v5 != nullptr )
    return v5();
  sub_100F7360(16, 251, 152, (int)"crypto\\ec\\ecdsa_sign.c", 25);
  return 0;
}
