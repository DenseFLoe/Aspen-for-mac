int __cdecl sub_1006FDF3(_DWORD *a1, int a2, int a3, int a4, int a5)
{
  int v6; // [esp-4h] [ebp-8h]

  switch ( a2 )
  {
    case 15:
      return 33;
    case 20:
      if ( (*(int (__cdecl **)(int, int, int, const char *))(a5 + 24))(a5, a3 + *(_DWORD *)(a5 + 64), a4, "IMPLIED") != 0 )
      {
        v6 = 35;
        goto LABEL_9;
      }
      if ( (*(int (__cdecl **)(int, int, int, const char *))(a5 + 24))(a5, a3 + *(_DWORD *)(a5 + 64), a4, "REQUIRED") != 0 )
      {
        v6 = 36;
        goto LABEL_9;
      }
      if ( (*(int (__cdecl **)(int, int, int, const char *))(a5 + 24))(a5, a3 + *(_DWORD *)(a5 + 64), a4, "FIXED") != 0 )
      {
        *a1 = sub_1006FE8C;
        return 33;
      }
LABEL_14:
      *a1 = sub_101F47F0;
      return -1;
    case 27:
      v6 = 37;
LABEL_9:
      *a1 = sub_1006FC39;
      return v6;
    default:
      goto LABEL_14;
  }
}
