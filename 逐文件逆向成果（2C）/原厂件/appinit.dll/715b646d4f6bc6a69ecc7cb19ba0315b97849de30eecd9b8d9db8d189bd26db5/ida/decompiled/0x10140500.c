int __cdecl sub_10140500(_DWORD *a1, int a2)
{
  if ( a2 == 15 )
    return 11;
  if ( a2 == 27 )
  {
    *a1 = sub_10140330;
    return 13;
  }
  else if ( a1[4] != 0 || a2 != 28 )
  {
    *a1 = sub_101F47F0;
    return -1;
  }
  else
  {
    return 59;
  }
}
