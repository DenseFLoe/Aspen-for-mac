int __cdecl sub_10141020(_DWORD *a1, int a2, int a3, int a4, int a5)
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
    case 20:
      if ( (*(int (__cdecl **)(int, int, int, const char *))(a5 + 28))(a5, a3 + *(_DWORD *)(a5 + 68), a4, "PCDATA") == 0 )
        goto LABEL_10;
      *a1 = sub_10140E50;
      result = 43;
      break;
    case 23:
      a1[1] = 2;
      *a1 = sub_10140B20;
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
LABEL_10:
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
