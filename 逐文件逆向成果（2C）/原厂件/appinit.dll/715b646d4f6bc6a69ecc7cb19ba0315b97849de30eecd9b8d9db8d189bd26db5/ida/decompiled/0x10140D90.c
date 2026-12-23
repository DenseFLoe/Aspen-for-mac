int __cdecl sub_10140D90(_DWORD *a1, int a2)
{
  int result; // eax

  switch ( a2 )
  {
    case 15:
      result = 33;
      break;
    case 18:
    case 19:
    case 41:
      *a1 = sub_10140A10;
      result = 31;
      break;
    default:
      if ( a1[4] != 0 || a2 != 28 )
      {
        *a1 = sub_101F47F0;
        result = -1;
      }
      else
      {
        result = 59;
      }
      break;
  }
  return result;
}
