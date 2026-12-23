int __cdecl sub_10140390(int (__cdecl **a1)(), int a2)
{
  if ( a2 == 15 )
    return 33;
  if ( a2 == 27 )
  {
    *a1 = (int (__cdecl *)())sub_10141400;
    return 38;
  }
  else if ( a1[4] != nullptr || a2 != 28 )
  {
    *a1 = sub_101F47F0;
    return -1;
  }
  else
  {
    return 59;
  }
}
