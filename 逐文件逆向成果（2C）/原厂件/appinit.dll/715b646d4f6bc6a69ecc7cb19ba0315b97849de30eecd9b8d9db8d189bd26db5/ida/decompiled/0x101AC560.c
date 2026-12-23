int __cdecl sub_101AC560(int a1, _DWORD *a2, int a3, _DWORD *a4)
{
  int v4; // eax

  v4 = *(_DWORD *)(a1 + 76);
  if ( v4 != 0 )
    return sub_10181A70(a2, a3, v4, a4);
  sub_100F7360(16, 133, 111, (int)"crypto\\ec\\ecp_mont.c", 273);
  return 0;
}
