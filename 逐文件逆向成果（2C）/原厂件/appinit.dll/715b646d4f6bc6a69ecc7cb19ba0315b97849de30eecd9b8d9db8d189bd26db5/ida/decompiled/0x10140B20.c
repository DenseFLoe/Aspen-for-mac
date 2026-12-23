int __cdecl sub_10140B20(_DWORD *a1, int a2)
{
  int result; // eax

  switch ( a2 )
  {
    case 15:
      result = 39;
      break;
    case 18:
    case 41:
      *a1 = sub_10140750;
      result = 51;
      break;
    case 23:
      ++a1[1];
      result = 44;
      break;
    case 30:
      *a1 = sub_10140750;
      result = 53;
      break;
    case 31:
      *a1 = sub_10140750;
      result = 52;
      break;
    case 32:
      *a1 = sub_10140750;
      result = 54;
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
