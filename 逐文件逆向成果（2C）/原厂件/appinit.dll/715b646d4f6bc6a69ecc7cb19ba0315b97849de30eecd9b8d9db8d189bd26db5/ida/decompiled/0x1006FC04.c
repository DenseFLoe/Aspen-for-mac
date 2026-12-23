int __cdecl sub_1006FC04(int (__cdecl **a1)(), int a2)
{
  int v3; // [esp-4h] [ebp-4h]

  if ( a2 == 15 )
    return 33;
  if ( a2 != 18 && a2 != 41 )
  {
    *a1 = sub_101F47F0;
    return -1;
  }
  v3 = 34;
  *a1 = (int (__cdecl *)())sub_1006FC39;
  return v3;
}
