int __cdecl sub_100681FD(int a1, _BYTE *a2, int a3)
{
  int v3; // eax
  int v4; // eax

  switch ( (a3 - (int)a2) / 2 )
  {
    case 2:
      if ( a2[2] == 0 && a2[3] == 116 )
      {
        if ( *a2 != 0 )
          v4 = -1;
        else
          v4 = (char)a2[1];
        if ( v4 == 103 )
          return 62;
        if ( v4 == 108 )
          return 60;
      }
      break;
    case 3:
      if ( *a2 == 0 && a2[1] == 97 && a2[2] == 0 && a2[3] == 109 && a2[4] == 0 && a2[5] == 112 )
        return 38;
      break;
    case 4:
      if ( *a2 != 0 )
        v3 = -1;
      else
        v3 = (char)a2[1];
      if ( v3 == 97 )
      {
        if ( a2[2] == 0 && a2[3] == 112 && a2[4] == 0 && a2[5] == 111 && a2[6] == 0 && a2[7] == 115 )
          return 39;
      }
      else if ( v3 == 113 && a2[2] == 0 && a2[3] == 117 && a2[4] == 0 && a2[5] == 111 && a2[6] == 0 && a2[7] == 116 )
      {
        return 34;
      }
      break;
    default:
      break;
  }
  return 0;
}
