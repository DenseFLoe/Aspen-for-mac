int __cdecl sub_10140A10(_DWORD *a1, int a2)
{
  switch ( a2 )
  {
    case 15:
      return 33;
    case 21:
      *a1 = sub_10140D90;
      return 33;
    case 24:
      *a1 = sub_10140600;
      return 33;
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
