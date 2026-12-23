int __cdecl sub_1006FCFF(int (__cdecl **a1)(), int a2)
{
  if ( a2 == 15 )
    return 33;
  if ( a2 > 17 && (a2 <= 19 || a2 == 41) )
  {
    *a1 = (int (__cdecl *)())sub_1006FD37;
    return 31;
  }
  else
  {
    *a1 = sub_101F47F0;
    return -1;
  }
}
