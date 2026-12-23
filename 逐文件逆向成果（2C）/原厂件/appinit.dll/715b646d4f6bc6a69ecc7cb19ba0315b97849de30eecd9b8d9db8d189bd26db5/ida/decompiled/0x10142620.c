int __cdecl sub_10142620(int a1, int a2)
{
  int (__cdecl *v2)(int, int *, _DWORD, int); // ecx

  v2 = *(int (__cdecl **)(int, int *, _DWORD, int))(a1 + 32);
  if ( v2 != nullptr && v2(a1, &a1, 0, a2) != 0 )
    return a1;
  sub_100F7360(38, 186, 147, (int)"crypto\\engine\\tb_digest.c", 74);
  return 0;
}
