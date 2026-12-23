int __cdecl sub_100704E3(int (__cdecl **a1)(), int a2, int a3, int a4, int a5)
{
  int v6; // [esp-4h] [ebp-4h]

  if ( a2 == 15 )
    return 11;
  if ( a2 == 17 )
  {
    v6 = 15;
    *a1 = (int (__cdecl *)())sub_1007063D;
    return v6;
  }
  if ( a2 == 18 && (*(int (__cdecl **)(int, int, int, const char *))(a5 + 24))(a5, a3, a4, "NDATA") != 0 )
  {
    *a1 = (int (__cdecl *)())sub_10070537;
    return 11;
  }
  *a1 = sub_101F47F0;
  return -1;
}
