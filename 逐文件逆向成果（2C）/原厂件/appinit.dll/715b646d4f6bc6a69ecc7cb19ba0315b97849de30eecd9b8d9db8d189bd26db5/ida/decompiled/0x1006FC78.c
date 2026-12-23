int __cdecl sub_1006FC78(int (__cdecl **a1)(), int a2, int a3, int a4, int a5)
{
  int i; // esi

  switch ( a2 )
  {
    case 15:
      return 33;
    case 18:
      for ( i = 0; i < 8; ++i )
      {
        if ( (*(int (__cdecl **)(int, int, int, char *))(a5 + 24))(a5, a3, a4, off_102F1A8C[i]) != 0 )
        {
          *a1 = (int (__cdecl *)())sub_1006FDF3;
          return i + 23;
        }
      }
      if ( (*(int (__cdecl **)(int, int, int, const char *))(a5 + 24))(a5, a3, a4, "NOTATION") == 0 )
        goto LABEL_11;
      *a1 = (int (__cdecl *)())sub_1006FD6D;
      return 33;
    case 23:
      *a1 = (int (__cdecl *)())sub_1006FCFF;
      return 33;
    default:
LABEL_11:
      *a1 = sub_101F47F0;
      return -1;
  }
}
