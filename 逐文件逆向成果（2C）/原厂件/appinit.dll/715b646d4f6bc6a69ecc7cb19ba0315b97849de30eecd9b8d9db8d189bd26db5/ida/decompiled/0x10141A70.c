int __cdecl sub_10141A70(_DWORD *a1, int a2, int a3, int a4, int a5)
{
  int result; // eax

  switch ( a2 )
  {
    case 11:
      *a1 = sub_101419A0;
      return 55;
    case 12:
      *a1 = sub_101419A0;
      return 1;
    case 13:
      *a1 = sub_101419A0;
      return 56;
    case 14:
      return 0;
    case 15:
      *a1 = sub_101419A0;
      return 0;
    case 16:
      if ( (*(int (__cdecl **)(int, int, int, const char *))(a5 + 28))(a5, a3 + 2 * *(_DWORD *)(a5 + 68), a4, "DOCTYPE") == 0 )
        goto LABEL_10;
      *a1 = sub_10141950;
      result = 3;
      break;
    case 29:
      *a1 = sub_101F47F0;
      return 2;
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
