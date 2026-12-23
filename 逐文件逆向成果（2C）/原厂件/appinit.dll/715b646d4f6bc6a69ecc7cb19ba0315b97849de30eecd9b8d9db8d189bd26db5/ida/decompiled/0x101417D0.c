int __cdecl sub_101417D0(_DWORD *a1, int a2)
{
  if ( a2 == 15 )
    return 3;
  if ( a2 == 27 )
  {
    *a1 = sub_10141770;
    return 5;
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
