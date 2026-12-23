int __cdecl sub_1007040E(_DWORD *a1, int a2, int a3, int a4, int a5)
{
  int v6; // [esp-4h] [ebp-8h]

  switch ( a2 )
  {
    case 15:
      return 11;
    case 18:
      if ( (*(int (__cdecl **)(int, int, int, const char *))(a5 + 24))(a5, a3, a4, "SYSTEM") != 0 )
      {
        *a1 = sub_100704B9;
      }
      else
      {
        if ( (*(int (__cdecl **)(int, int, int, const char *))(a5 + 24))(a5, a3, a4, "PUBLIC") == 0 )
          goto LABEL_11;
        *a1 = sub_1007048F;
      }
      return 11;
    case 27:
      v6 = 12;
      *a1 = sub_1006FEB6;
      a1[2] = 11;
      return v6;
    default:
LABEL_11:
      *a1 = sub_101F47F0;
      return -1;
  }
}
