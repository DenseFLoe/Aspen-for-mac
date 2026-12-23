int __cdecl sub_10070537(_DWORD *a1, int a2)
{
  if ( a2 == 15 )
    return 11;
  if ( a2 == 18 )
  {
    *a1 = sub_1006FEB6;
    a1[2] = 11;
    return 16;
  }
  else
  {
    *a1 = sub_101F47F0;
    return -1;
  }
}
