int __cdecl sub_101412D0(_DWORD *a1, int a2, int a3, int a4, int a5)
{
  switch ( a2 )
  {
    case 15:
      return 39;
    case 18:
      if ( (*(int (__cdecl **)(int, int, int, const char *))(a5 + 28))(a5, a3, a4, "EMPTY") != 0 )
      {
        *a1 = sub_10140450;
        a1[2] = 39;
        return 42;
      }
      if ( (*(int (__cdecl **)(int, int, int, const char *))(a5 + 28))(a5, a3, a4, "ANY") != 0 )
      {
        *a1 = sub_10140450;
        a1[2] = 39;
        return 41;
      }
      break;
    case 23:
      *a1 = sub_10141020;
      a1[1] = 1;
      return 44;
    default:
      break;
  }
  if ( a1[4] == 0 && a2 == 28 )
    return 59;
  *a1 = sub_101F47F0;
  return -1;
}
