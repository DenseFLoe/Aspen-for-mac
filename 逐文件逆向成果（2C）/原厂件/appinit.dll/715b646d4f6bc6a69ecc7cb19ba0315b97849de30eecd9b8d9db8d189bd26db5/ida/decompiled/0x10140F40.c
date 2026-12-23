int __cdecl sub_10140F40(_DWORD *a1, int a2)
{
  if ( a2 == 15 )
    return 11;
  if ( a2 == 27 )
  {
    *a1 = sub_10140BF0;
    return 14;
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
