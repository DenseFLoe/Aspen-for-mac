int __cdecl sub_1004DB05(int a1, int a2, _DWORD *a3, _DWORD *a4)
{
  int result; // eax

  if ( a3 == nullptr || a4 == nullptr )
    return 3501;
  switch ( a2 )
  {
    case 1:
      result = 0;
      if ( a1 != 0 )
      {
        if ( a1 != 1 )
          goto LABEL_35;
        *a3 = 32;
        goto LABEL_7;
      }
      break;
    case 2:
      result = 0;
      if ( a1 != 0 )
      {
        if ( a1 != 1 )
          goto LABEL_35;
        *a3 = 20;
        goto LABEL_11;
      }
      break;
    case 3:
      result = sub_1004E24D(a1, a3, a4);
      break;
    case 4:
      result = sub_1004E294(a1, a3, a4);
      break;
    case 5:
      result = 0;
      if ( a1 != 0 )
      {
        if ( a1 != 1 )
          goto LABEL_35;
        *a3 = 2024;
        goto LABEL_18;
      }
      break;
    case 6:
      result = 0;
      if ( a1 != 0 )
      {
        if ( a1 != 1 )
          goto LABEL_35;
        *a3 = 264;
        goto LABEL_7;
      }
      break;
    case 7:
      result = 0;
      if ( a1 != 0 )
      {
        if ( a1 != 1 )
          goto LABEL_35;
        *a3 = 36;
LABEL_11:
        *a4 = 300;
      }
      break;
    case 8:
      result = 0;
      if ( a1 != 0 )
      {
        if ( a1 != 1 )
          goto LABEL_35;
        *a3 = 60;
LABEL_7:
        *a4 = 128;
      }
      break;
    case 9:
    case 11:
      result = sub_1004E2DB(a1, a3, a4);
      break;
    case 10:
      result = 0;
      if ( a1 != 0 )
      {
        if ( a1 != 1 )
          goto LABEL_35;
        *a3 = 33;
LABEL_18:
        *a4 = 4;
      }
      break;
    case 12:
      result = 0;
      if ( a1 != 0 )
      {
        if ( a1 != 1 )
          goto LABEL_35;
        *a3 = 16;
        *a4 = 68;
      }
      break;
    default:
LABEL_35:
      result = 3501;
      break;
  }
  return result;
}
