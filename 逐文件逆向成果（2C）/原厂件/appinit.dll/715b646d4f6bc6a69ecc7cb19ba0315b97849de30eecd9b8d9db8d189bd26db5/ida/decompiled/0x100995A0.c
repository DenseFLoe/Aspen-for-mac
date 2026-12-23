__int16 __stdcall sub_100995A0(int a1, unsigned __int8 a2, int a3)
{
  unsigned int v4; // eax
  unsigned int v5; // esi
  __int16 v6; // ax

  sub_10097470(a1);
  if ( a1 == 0 )
    return 2;
  v4 = sub_10097470(a1);
  v5 = v4 + 24;
  if ( *(_WORD *)(v4 + 24) != 29250 )
    return 2;
  if ( (*(_BYTE *)(v4 + 42) & 4) == 0 )
  {
    *(_WORD *)(v4 + 30) = 2873;
    return 57;
  }
  if ( a3 != 0 && a2 != 0 && a2 <= 6u )
  {
    *(_WORD *)(v4 + 72) = 21;
    *(_BYTE *)(v4 + 76) = a2;
    sub_10097540((void *)(v4 + 80), 0, 0xCu);
    if ( (unsigned __int8)sub_100A8BC0(v5) == 0 )
    {
      sub_10097420((_BYTE *)(v5 + 56), a3, 0xCu);
      return sub_10099120(*(_WORD *)(v5 + 6));
    }
    v6 = sub_10099120(*(_WORD *)(v5 + 6));
    if ( v6 != 12 && v6 != 9 )
      return sub_10099120(*(_WORD *)(v5 + 6));
    return 3;
  }
  else
  {
    *(_WORD *)(v4 + 30) = 1040;
    return 16;
  }
}
