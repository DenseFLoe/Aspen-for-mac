int __cdecl sub_10163AF0(int a1, int a2)
{
  int (__cdecl *v2)(int, int *, _DWORD, int); // ecx

  v2 = *(int (__cdecl **)(int, int *, _DWORD, int))(a1 + 40);
  if ( v2 != nullptr && v2(a1, &a1, 0, a2) != 0 )
    return a1;
  sub_100F7360(38, 193, 101, (int)"crypto\\engine\\tb_asnmth.c", 89);
  return 0;
}
