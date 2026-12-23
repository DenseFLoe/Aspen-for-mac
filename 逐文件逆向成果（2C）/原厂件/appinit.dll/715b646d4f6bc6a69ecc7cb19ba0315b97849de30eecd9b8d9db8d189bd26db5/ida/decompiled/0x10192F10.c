int __cdecl sub_10192F10(int a1, int a2, int a3, int a4)
{
  int (*v4)(void); // eax

  v4 = *(int (**)(void))(**(_DWORD **)(a4 + 12) + 196);
  if ( v4 != nullptr )
    return v4();
  sub_100F7360(16, 247, 160, (int)"crypto\\ec\\ecdh_ossl.c", 26);
  return 0;
}
