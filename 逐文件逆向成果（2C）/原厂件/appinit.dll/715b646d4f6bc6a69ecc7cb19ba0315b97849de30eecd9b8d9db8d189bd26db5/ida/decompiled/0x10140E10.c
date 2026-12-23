int __cdecl sub_10140E10(_DWORD *a1, int a2)
{
  if ( a2 == 15 )
    return 33;
  if ( a2 == 18 )
  {
    *a1 = sub_10140A70;
    return 32;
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
