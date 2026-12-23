int __cdecl sub_10070233(_DWORD *a1, int a2)
{
  if ( a2 == 15 )
    return 39;
  if ( a2 == 21 )
  {
    *a1 = sub_100701FE;
    return 39;
  }
  if ( a2 != 36 )
  {
    *a1 = sub_101F47F0;
    return -1;
  }
  *a1 = sub_1006FEB6;
  a1[2] = 39;
  return 46;
}
