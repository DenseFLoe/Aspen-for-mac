int __cdecl sub_100701FE(int (__cdecl **a1)(), int a2)
{
  int v3; // [esp-4h] [ebp-4h]

  if ( a2 == 15 )
    return 39;
  if ( a2 != 18 && a2 != 41 )
  {
    *a1 = sub_101F47F0;
    return -1;
  }
  v3 = 51;
  *a1 = (int (__cdecl *)())sub_10070233;
  return v3;
}
