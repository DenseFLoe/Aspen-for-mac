int __cdecl sub_100B4FBD(int a1)
{
  int result; // eax

  result = a1;
  if ( a1 == 1 )
    return 3501;
  if ( a1 > 9 )
  {
    if ( a1 <= 11 )
    {
      return 3514;
    }
    else
    {
      switch ( a1 )
      {
        case 21:
          return 3531;
        case 22:
          return 3502;
        case 31:
          return 3503;
        case 32:
          return 3507;
        default:
          break;
      }
    }
  }
  return result;
}
