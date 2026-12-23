int __cdecl sub_10140600(_DWORD *a1, int a2, int a3, int a4, int a5)
{
  switch ( a2 )
  {
    case 15:
      return 33;
    case 20:
      if ( (*(int (__cdecl **)(int, int, int, const char *))(a5 + 28))(a5, a3 + *(_DWORD *)(a5 + 68), a4, "IMPLIED") != 0 )
      {
        *a1 = sub_10141400;
        return 35;
      }
      if ( (*(int (__cdecl **)(int, int, int, const char *))(a5 + 28))(a5, a3 + *(_DWORD *)(a5 + 68), a4, "REQUIRED") != 0 )
      {
        *a1 = sub_10141400;
        return 36;
      }
      if ( (*(int (__cdecl **)(int, int, int, const char *))(a5 + 28))(a5, a3 + *(_DWORD *)(a5 + 68), a4, "FIXED") != 0 )
      {
        *a1 = sub_10140390;
        return 33;
      }
      break;
    case 27:
      *a1 = sub_10141400;
      return 37;
    default:
      break;
  }
  if ( a1[4] == 0 && a2 == 28 )
    return 59;
  *a1 = sub_101F47F0;
  return -1;
}
