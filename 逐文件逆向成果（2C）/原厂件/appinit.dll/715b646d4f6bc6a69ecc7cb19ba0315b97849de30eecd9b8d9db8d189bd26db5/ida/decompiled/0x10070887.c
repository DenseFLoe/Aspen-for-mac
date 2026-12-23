int __cdecl sub_10070887(_DWORD *a1, int a2, int a3, int a4, int a5)
{
  int result; // eax
  int v6; // [esp-4h] [ebp-4h]

  switch ( a2 )
  {
    case 11:
      v6 = 55;
      *a1 = sub_10070917;
      return v6;
    case 12:
      result = 1;
      goto LABEL_16;
    case 13:
      result = 56;
      goto LABEL_16;
    case 14:
      return 0;
    case 15:
      result = 0;
LABEL_16:
      *a1 = sub_10070917;
      return result;
    case 16:
      if ( (*(int (__cdecl **)(int, int, int, const char *))(a5 + 24))(a5, a3 + 2 * *(_DWORD *)(a5 + 64), a4, "DOCTYPE") != 0 )
      {
        v6 = 3;
        *a1 = sub_1006FEE1;
        return v6;
      }
LABEL_10:
      *a1 = sub_101F47F0;
      return -1;
    case 29:
      v6 = 2;
      *a1 = sub_101F47F0;
      return v6;
    default:
      goto LABEL_10;
  }
}
