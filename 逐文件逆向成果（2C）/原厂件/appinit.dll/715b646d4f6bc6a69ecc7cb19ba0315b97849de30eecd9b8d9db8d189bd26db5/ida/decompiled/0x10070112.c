int __cdecl sub_10070112(int (__cdecl **a1)(), int a2, int a3, int a4, int a5)
{
  int v6; // [esp-4h] [ebp-4h]

  switch ( a2 )
  {
    case 15:
      return 39;
    case 18:
    case 41:
      v6 = 51;
      goto LABEL_18;
    case 20:
      if ( (*(int (__cdecl **)(int, int, int, const char *))(a5 + 24))(a5, a3 + *(_DWORD *)(a5 + 64), a4, "PCDATA") != 0 )
      {
        v6 = 43;
        *a1 = (int (__cdecl *)())sub_100701B1;
        return v6;
      }
LABEL_15:
      *a1 = sub_101F47F0;
      return -1;
    case 23:
      v6 = 44;
      a1[1] = (int (__cdecl *)())2;
      *a1 = (int (__cdecl *)())sub_10070272;
      return v6;
    case 30:
      v6 = 53;
LABEL_18:
      *a1 = (int (__cdecl *)())sub_100702CC;
      return v6;
    case 31:
      v6 = 52;
      *a1 = (int (__cdecl *)())sub_100702CC;
      return v6;
    case 32:
      v6 = 54;
      goto LABEL_18;
    default:
      goto LABEL_15;
  }
}
