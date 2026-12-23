int sub_100B45E5()
{
  int v0; // edi
  int i; // esi
  char *v2; // esi
  int v3; // eax

  v0 = 0;
  if ( dword_10539D7C == 0 )
  {
    dword_1053A068 = 16;
    dword_1053A06C = 40;
    dword_1053A000 = 40;
    dword_1053A004 = 78;
    dword_1053A008 = 160;
    dword_1053A00C = 270;
    dword_1053A010 = 320;
    dword_1053A014 = 526;
    dword_1053A018 = 2636;
    dword_1053A01C = 4232;
    dword_1053A020 = 3684;
    dword_1053A024 = 5909;
    dword_1053A028 = 2028;
    dword_1053A02C = 3259;
    dword_1053A030 = 392;
    dword_1053A034 = 642;
    dword_1053A038 = 336;
    dword_1053A03C = 552;
    dword_1053A040 = 188;
    dword_1053A044 = 315;
    dword_1053A048 = 188;
    dword_1053A04C = 315;
    dword_1053A050 = 37;
    dword_1053A054 = 74;
    dword_1053A058 = 188;
    dword_1053A05C = 315;
    dword_1053A060 = 84;
    dword_1053A064 = 149;
    sub_100149D8(2, off_1040A904[0], 701, "CPD Size Matrix: (%s %d %d)", "K", 16, 40);
    for ( i = 0; i <= 12; ++i )
      sub_100149D8(
        2,
        off_1040A904[0],
        703,
        "CPD Size Matrix: (%d %d %d)",
        i,
        *(&dword_1053A000 + 2 * i),
        *(&dword_1053A004 + 2 * i));
    memset(&byte_1053A070, 0, 0x200u);
    v0 = sub_100B4BA8(&byte_1053A070);
    sub_100149D8(2, off_1040A904[0], 707, "CPD initialize device returned with code %d ", v0);
    v2 = (char *)&unk_10539D98;
    do
    {
      memset(v2 - 8, 0, 8u);
      memset(v2, 0, 0x28u);
      v2 += 48;
    }
    while ( (int)v2 <= (int)byte_10539FD8 );
    v3 = dword_10539D7C;
    if ( v0 == 0 )
      v3 = 1;
    dword_10539D7C = v3;
  }
  return v0;
}
