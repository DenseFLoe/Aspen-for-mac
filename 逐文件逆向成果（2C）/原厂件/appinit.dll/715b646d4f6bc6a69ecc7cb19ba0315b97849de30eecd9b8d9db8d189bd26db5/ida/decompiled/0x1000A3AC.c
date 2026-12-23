int __cdecl sub_1000A3AC(int a1, char *a2, int *a3, int a4, int dwIndex)
{
  int v6; // esi
  int v7; // eax

  if ( sub_10014664(1) != 0 )
    return 133;
  if ( (a4 == 2 || a4 == 1 || a4 == 4 || a4 == 8)
    && ((a1 & 0x10) != 0 || (a4 & 1) == 0)
    && ((a1 & 0x80u) != 0 || (a4 & 2) == 0)
    && ((a1 & 0x400) != 0 && dwIndex < 8 || (a4 & 4) == 0) )
  {
    v7 = sub_1000DB09();
    v6 = sub_100068F3(a1, a2, a3, a4, dwIndex, v7);
    if ( v6 == 0 )
    {
      if ( (a1 & 0x800) != 0 || (a4 & 8) == 0 )
      {
        if ( (a1 & 8) != 0 && a2[72] != 0 )
        {
          sub_10013B65(a2 + 72, 64);
          sub_10019242(a2 + 72, 0x40u);
        }
        v6 = 0;
      }
      else
      {
        v6 = 11;
      }
    }
  }
  else
  {
    v6 = 11;
  }
  if ( dword_104F6D8C != 0 )
    v6 = -939519993;
  sub_10014704(1);
  return v6;
}
