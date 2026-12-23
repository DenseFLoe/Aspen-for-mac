int __cdecl sub_10141770(_DWORD *a1, int a2)
{
  switch ( a2 )
  {
    case 15:
      return 3;
    case 17:
      *a1 = sub_10140260;
      return 8;
    case 25:
      *a1 = sub_10141540;
      return 7;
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
