int __cdecl sub_101AC3A0(int a1, _DWORD *a2, int a3, int a4, int a5)
{
  int v5; // eax

  v5 = *(_DWORD *)(a1 + 76);
  if ( v5 != 0 )
    return sub_10181AD0(a2, a3, a4, v5, a5);
  sub_100F7360(16, 131, 111, (int)"crypto\\ec\\ecp_mont.c", 192);
  return 0;
}
