int __cdecl sub_101414A0(_DWORD *a1, int a2)
{
  if ( a2 == 15 )
    return 39;
  if ( a2 == 18 || a2 == 41 )
  {
    *a1 = sub_101412D0;
    return 40;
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
