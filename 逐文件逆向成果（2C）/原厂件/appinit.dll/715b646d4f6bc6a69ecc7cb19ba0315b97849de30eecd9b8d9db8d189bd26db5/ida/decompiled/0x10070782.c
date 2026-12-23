int __cdecl sub_10070782(int (__cdecl **a1)(), int a2, int a3, int a4, int a5)
{
  if ( a2 == 15 )
    return 17;
  if ( a2 == 18 )
  {
    if ( (*(int (__cdecl **)(int, int, int, const char *))(a5 + 24))(a5, a3, a4, "SYSTEM") != 0 )
    {
      *a1 = sub_10070813;
      return 17;
    }
    if ( (*(int (__cdecl **)(int, int, int, const char *))(a5 + 24))(a5, a3, a4, "PUBLIC") != 0 )
    {
      *a1 = (int (__cdecl *)())sub_100707E9;
      return 17;
    }
  }
  *a1 = sub_101F47F0;
  return -1;
}
