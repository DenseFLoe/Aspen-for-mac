int __cdecl sub_101404B0(_DWORD *a1, int a2)
{
  if ( a2 == 15 )
    return 11;
  if ( a2 == 18 )
  {
    *a1 = sub_10140450;
    a1[2] = 11;
    return 16;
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
