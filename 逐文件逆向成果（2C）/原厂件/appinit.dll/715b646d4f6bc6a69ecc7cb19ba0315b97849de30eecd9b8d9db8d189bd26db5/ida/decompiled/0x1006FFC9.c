int __cdecl sub_1006FFC9(int (__cdecl **a1)(), int a2)
{
  if ( a2 == 15 )
    return 3;
  if ( a2 == 27 )
  {
    *a1 = (int (__cdecl *)())sub_1006FFF3;
    return 5;
  }
  else
  {
    *a1 = sub_101F47F0;
    return -1;
  }
}
