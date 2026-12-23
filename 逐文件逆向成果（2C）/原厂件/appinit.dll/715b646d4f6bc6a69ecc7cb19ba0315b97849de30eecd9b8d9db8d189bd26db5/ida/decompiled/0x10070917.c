int __cdecl sub_10070917(_DWORD *a1, int a2, int a3, int a4, int a5)
{
  int result; // eax
  int v6; // [esp-4h] [ebp-4h]

  if ( a2 == 11 )
    return 55;
  result = 2;
  if ( a2 == 13 )
    return 56;
  if ( a2 == 14 || a2 == 15 )
    return 0;
  if ( a2 != 16 )
  {
    if ( a2 == 29 )
    {
      *a1 = sub_101F47F0;
      return result;
    }
  }
  else if ( (*(int (__cdecl **)(int, int, int, const char *))(a5 + 24))(
              a5,
              a3 + 2 * *(_DWORD *)(a5 + 64),
              a4,
              "DOCTYPE") != 0 )
  {
    v6 = 3;
    *a1 = sub_1006FEE1;
    return v6;
  }
  *a1 = sub_101F47F0;
  return -1;
}
