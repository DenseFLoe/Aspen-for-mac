int __cdecl sub_1006FEB6(int (__cdecl **a1)(), int a2)
{
  int (__cdecl **v2)(); // eax

  if ( a2 == 15 )
  {
    v2 = a1;
  }
  else
  {
    v2 = a1;
    if ( a2 != 17 )
    {
      *a1 = sub_101F47F0;
      return -1;
    }
    *a1 = (int (__cdecl *)())sub_1007063D;
  }
  return (int)v2[2];
}
