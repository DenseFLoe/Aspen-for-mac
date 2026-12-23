int __cdecl sub_1006FF16(int (__cdecl **a1)(), int a2, int a3, int a4, int a5)
{
  int result; // eax
  int v6; // [esp-4h] [ebp-8h]

  if ( a2 == 15 )
    return 3;
  if ( a2 == 17 )
  {
    v6 = 8;
    *a1 = (int (__cdecl *)())sub_1007098A;
    return v6;
  }
  if ( a2 != 18 )
  {
    result = 7;
    if ( a2 == 25 )
    {
      *a1 = (int (__cdecl *)())sub_1007063D;
      return result;
    }
    goto LABEL_12;
  }
  if ( (*(int (__cdecl **)(int, int, int, const char *))(a5 + 24))(a5, a3, a4, "SYSTEM") != 0 )
  {
    *a1 = (int (__cdecl *)())sub_1006FFC9;
    return 3;
  }
  if ( (*(int (__cdecl **)(int, int, int, const char *))(a5 + 24))(a5, a3, a4, "PUBLIC") != 0 )
  {
    *a1 = (int (__cdecl *)())sub_1006FF9F;
    return 3;
  }
LABEL_12:
  *a1 = sub_101F47F0;
  return -1;
}
