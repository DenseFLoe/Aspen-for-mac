int __cdecl sub_101AC3F0(int a1, _DWORD *a2, int a3, int a4)
{
  int v4; // eax

  v4 = *(_DWORD *)(a1 + 76);
  if ( v4 != 0 )
    return sub_10181AD0(a2, a3, a3, v4, a4);
  sub_100F7360(16, 132, 111, (int)"crypto\\ec\\ecp_mont.c", 203);
  return 0;
}
