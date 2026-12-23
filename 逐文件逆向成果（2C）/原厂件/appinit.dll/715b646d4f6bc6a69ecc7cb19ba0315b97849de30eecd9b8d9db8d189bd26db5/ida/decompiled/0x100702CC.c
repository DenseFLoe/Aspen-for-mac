int __cdecl sub_100702CC(_DWORD *a1, int a2)
{
  bool v3; // zf
  int v4; // [esp-4h] [ebp-4h]

  switch ( a2 )
  {
    case 15:
      return 39;
    case 21:
      v4 = 49;
      break;
    case 24:
      v3 = a1[1]-- == 1;
      if ( v3 )
      {
        *a1 = sub_1006FEB6;
        a1[2] = 39;
      }
      return 45;
    case 35:
      v3 = a1[1]-- == 1;
      if ( v3 )
      {
        *a1 = sub_1006FEB6;
        a1[2] = 39;
      }
      return 47;
    case 36:
      v3 = a1[1]-- == 1;
      if ( v3 )
      {
        *a1 = sub_1006FEB6;
        a1[2] = 39;
      }
      return 46;
    case 37:
      v3 = a1[1]-- == 1;
      if ( v3 )
      {
        *a1 = sub_1006FEB6;
        a1[2] = 39;
      }
      return 48;
    case 38:
      v4 = 50;
      break;
    default:
      *a1 = sub_101F47F0;
      return -1;
  }
  *a1 = sub_10070272;
  return v4;
}
