int __cdecl sub_10140750(_DWORD *a1, int a2)
{
  int result; // eax
  bool v3; // zf

  switch ( a2 )
  {
    case 15:
      result = 39;
      break;
    case 21:
      *a1 = sub_10140B20;
      result = 49;
      break;
    case 24:
      v3 = a1[1]-- == 1;
      if ( v3 )
      {
        *a1 = sub_10140450;
        a1[2] = 39;
      }
      result = 45;
      break;
    case 35:
      v3 = a1[1]-- == 1;
      if ( v3 )
      {
        *a1 = sub_10140450;
        a1[2] = 39;
      }
      result = 47;
      break;
    case 36:
      v3 = a1[1]-- == 1;
      if ( v3 )
      {
        *a1 = sub_10140450;
        a1[2] = 39;
      }
      result = 46;
      break;
    case 37:
      v3 = a1[1]-- == 1;
      if ( v3 )
      {
        *a1 = sub_10140450;
        a1[2] = 39;
      }
      result = 48;
      break;
    case 38:
      *a1 = sub_10140B20;
      result = 50;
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
