int __cdecl sub_101941B0(int a1, int a2)
{
  int (__cdecl *v2)(int, int *, _DWORD, int); // ecx

  v2 = *(int (__cdecl **)(int, int *, _DWORD, int))(a1 + 28);
  if ( v2 != nullptr && v2(a1, &a1, 0, a2) != 0 )
    return a1;
  sub_100F7360(38, 185, 146, (int)"crypto\\engine\\tb_cipher.c", 74);
  return 0;
}
