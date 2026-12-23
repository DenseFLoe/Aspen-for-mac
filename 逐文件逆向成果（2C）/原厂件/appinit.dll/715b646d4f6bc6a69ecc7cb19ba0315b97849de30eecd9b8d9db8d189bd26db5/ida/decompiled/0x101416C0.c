int __cdecl sub_101416C0(_DWORD *a1, int a2, int a3, int a4, int a5)
{
  int result; // eax
  int v6; // ecx

  switch ( a2 )
  {
    case -4:
      if ( a1[3] == 0 )
        goto LABEL_3;
      goto LABEL_7;
    case 15:
      goto LABEL_3;
    case 26:
      goto LABEL_7;
    case 33:
      *a1 = sub_10140860;
LABEL_3:
      result = 0;
      break;
    case 34:
      v6 = a1[3];
      if ( v6 != 0 )
      {
        a1[3] = v6 - 1;
        result = 0;
      }
      else
      {
LABEL_7:
        if ( a1[4] != 0 || a2 != 28 )
        {
          *a1 = sub_101F47F0;
          result = -1;
        }
        else
        {
          result = 59;
        }
      }
      break;
    default:
      result = sub_10141540(a1, a2, a3, a4, a5);
      break;
  }
  return result;
}
