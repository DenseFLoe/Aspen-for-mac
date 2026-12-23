int __cdecl sub_1000A2B2(int a1, _BYTE *a2, int *a3)
{
  int v4; // esi

  if ( sub_10014664(1) != 0 )
    return 133;
  v4 = sub_100064C9(a1, a2, a3, 0);
  if ( v4 == 0 )
  {
    if ( (a1 & 8) != 0 && a2[72] != 0 )
    {
      sub_10013B65(a2 + 72, 64);
      sub_10019242(a2 + 72, 0x40u);
    }
    v4 = 0;
  }
  if ( dword_104F6D8C != 0 )
    v4 = -939519993;
  sub_100149D8(2, off_103ECD74[0], 5603, "Returning with status %d", v4);
  sub_10014704(1);
  return v4;
}
