int __cdecl sub_10140FE0(_DWORD *a1, int a2)
{
  if ( a2 == 15 )
    return 33;
  if ( a2 == 23 )
  {
    *a1 = sub_10140E10;
    return 33;
  }
  if ( a1[4] == 0 && a2 == 28 )
    return 59;
  *a1 = sub_101F47F0;
  return -1;
}
