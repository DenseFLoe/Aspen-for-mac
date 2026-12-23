int __cdecl sub_1014BA80(int a1, int a2)
{
  int (__cdecl *v2)(int, int *, _DWORD, int); // ecx

  v2 = *(int (__cdecl **)(int, int *, _DWORD, int))(a1 + 36);
  if ( v2 != nullptr && v2(a1, &a1, 0, a2) != 0 )
    return a1;
  sub_100F7360(38, 192, 101, (int)"crypto\\engine\\tb_pkmeth.c", 76);
  return 0;
}
