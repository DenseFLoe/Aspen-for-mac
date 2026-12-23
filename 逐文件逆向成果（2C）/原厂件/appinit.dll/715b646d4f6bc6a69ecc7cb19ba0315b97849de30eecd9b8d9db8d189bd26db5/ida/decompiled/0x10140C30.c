int __cdecl sub_10140C30(_DWORD *a1, int a2, int a3, int a4, int a5)
{
  switch ( a2 )
  {
    case 15:
      return 11;
    case 18:
      if ( (*(int (__cdecl **)(int, int, int, const char *))(a5 + 28))(a5, a3, a4, "SYSTEM") != 0 )
      {
        *a1 = sub_10140500;
        return 11;
      }
      if ( (*(int (__cdecl **)(int, int, int, const char *))(a5 + 28))(a5, a3, a4, "PUBLIC") != 0 )
      {
        *a1 = sub_10140990;
        return 11;
      }
      break;
    case 27:
      *a1 = sub_10140450;
      a1[2] = 11;
      return 12;
    default:
      break;
  }
  if ( a1[4] == 0 && a2 == 28 )
    return 59;
  *a1 = sub_101F47F0;
  return -1;
}
