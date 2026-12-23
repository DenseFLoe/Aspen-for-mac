int __cdecl sub_10141540(_DWORD *a1, int a2, int a3, int a4, int a5)
{
  int result; // eax

  switch ( a2 )
  {
    case 11:
      result = 55;
      break;
    case 13:
      result = 56;
      break;
    case 15:
      result = 0;
      break;
    case 16:
      if ( (*(int (__cdecl **)(int, int, int, const char *))(a5 + 28))(a5, a3 + 2 * *(_DWORD *)(a5 + 68), a4, "ENTITY") != 0 )
      {
        *a1 = sub_101413A0;
        result = 11;
      }
      else if ( (*(int (__cdecl **)(int, int, int, const char *))(a5 + 28))(
                  a5,
                  a3 + 2 * *(_DWORD *)(a5 + 68),
                  a4,
                  "ATTLIST") != 0 )
      {
        *a1 = sub_101414F0;
        result = 33;
      }
      else if ( (*(int (__cdecl **)(int, int, int, const char *))(a5 + 28))(
                  a5,
                  a3 + 2 * *(_DWORD *)(a5 + 68),
                  a4,
                  "ELEMENT") != 0 )
      {
        *a1 = sub_101414A0;
        result = 39;
      }
      else
      {
        if ( (*(int (__cdecl **)(int, int, int, const char *))(a5 + 28))(
               a5,
               a3 + 2 * *(_DWORD *)(a5 + 68),
               a4,
               "NOTATION") == 0 )
          goto LABEL_15;
        *a1 = sub_10140F80;
        result = 17;
      }
      break;
    case 26:
      *a1 = sub_101402E0;
      result = 3;
      break;
    case 28:
      result = 60;
      break;
    default:
LABEL_15:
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
