int __cdecl sub_101406F0(_DWORD *a1, int a2)
{
  switch ( a2 )
  {
    case 15:
      return 39;
    case 21:
      *a1 = sub_10140AD0;
      return 39;
    case 36:
      *a1 = sub_10140450;
      a1[2] = 39;
      return 46;
    default:
      if ( a1[4] != 0 || a2 != 28 )
      {
        *a1 = sub_101F47F0;
        return -1;
      }
      else
      {
        return 59;
      }
  }
}
