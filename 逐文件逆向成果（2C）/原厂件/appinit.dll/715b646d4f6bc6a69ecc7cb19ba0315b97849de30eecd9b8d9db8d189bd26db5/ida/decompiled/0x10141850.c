int __cdecl sub_10141850(_DWORD *a1, int a2, int a3, int a4, int a5)
{
  int result; // eax

  switch ( a2 )
  {
    case 15:
      result = 3;
      break;
    case 17:
      *a1 = sub_10140260;
      result = 8;
      break;
    case 18:
      if ( (*(int (__cdecl **)(int, int, int, const char *))(a5 + 28))(a5, a3, a4, "SYSTEM") != 0 )
      {
        *a1 = sub_101417D0;
        result = 3;
      }
      else
      {
        if ( (*(int (__cdecl **)(int, int, int, const char *))(a5 + 28))(a5, a3, a4, "PUBLIC") == 0 )
          goto LABEL_9;
        *a1 = sub_10141810;
        result = 3;
      }
      break;
    case 25:
      *a1 = sub_10141540;
      result = 7;
      break;
    default:
LABEL_9:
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
