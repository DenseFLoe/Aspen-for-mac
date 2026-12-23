int __cdecl sub_1018DB00(int a1)
{
  if ( a1 > 126 )
  {
    if ( a1 != 134 && a1 != 140 && a1 != 10035 )
      return 0;
  }
  else if ( a1 != 126 )
  {
    switch ( a1 )
    {
      case 4:
      case 11:
      case 103:
      case 112:
        return 1;
      default:
        return 0;
    }
  }
  return 1;
}
