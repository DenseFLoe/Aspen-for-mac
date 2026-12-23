int __cdecl sub_100703E1(int (__cdecl **a1)(), int a2)
{
  if ( a2 == 15 )
    return 11;
  if ( a2 == 17 )
  {
    *a1 = (int (__cdecl *)())sub_1007063D;
    return 15;
  }
  else
  {
    *a1 = sub_101F47F0;
    return -1;
  }
}
