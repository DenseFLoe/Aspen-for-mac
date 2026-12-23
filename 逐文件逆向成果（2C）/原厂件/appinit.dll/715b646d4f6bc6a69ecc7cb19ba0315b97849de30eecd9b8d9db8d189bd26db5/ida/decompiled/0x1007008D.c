int __cdecl sub_1007008D(_DWORD *a1, int a2, int a3, int a4, int a5)
{
  int v6; // [esp-4h] [ebp-8h]

  switch ( a2 )
  {
    case 15:
      return 39;
    case 18:
      if ( (*(int (__cdecl **)(int, int, int, const char *))(a5 + 24))(a5, a3, a4, "EMPTY") != 0 )
      {
        v6 = 42;
      }
      else
      {
        if ( (*(int (__cdecl **)(int, int, int, void *))(a5 + 24))(a5, a3, a4, &unk_102F1AAC) == 0 )
          goto LABEL_10;
        v6 = 41;
      }
      *a1 = sub_1006FEB6;
      a1[2] = 39;
      return v6;
    case 23:
      v6 = 44;
      *a1 = sub_10070112;
      a1[1] = 1;
      return v6;
    default:
LABEL_10:
      *a1 = sub_101F47F0;
      return -1;
  }
}
