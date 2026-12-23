int __cdecl sub_10140540(_DWORD *a1, int a2)
{
  if ( a2 == 15 )
    return 17;
  if ( a2 == 27 )
  {
    *a1 = sub_10140450;
    a1[2] = 17;
    return 19;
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
