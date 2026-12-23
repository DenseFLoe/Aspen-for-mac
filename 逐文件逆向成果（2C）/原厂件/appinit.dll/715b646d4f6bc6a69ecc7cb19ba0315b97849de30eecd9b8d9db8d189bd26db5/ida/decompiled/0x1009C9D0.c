__int16 __stdcall sub_1009C9D0(int a1, unsigned __int16 a2, unsigned __int16 a3, int a4)
{
  unsigned int v5; // eax
  unsigned int v6; // esi
  __int16 v7; // ax

  if ( a1 == 0 )
    return 2;
  v5 = sub_10097470(a1);
  v6 = v5 + 24;
  if ( *(_WORD *)(v5 + 24) != 29250 )
    return 2;
  if ( (*(_BYTE *)(v5 + 42) & 4) == 0 )
  {
    *(_WORD *)(v5 + 30) = 2873;
    return 57;
  }
  if ( a4 == 0 )
  {
    *(_WORD *)(v5 + 30) = 1040;
    return 16;
  }
  if ( a3 != 0 && a3 <= 0x19u )
  {
    if ( a2 + a3 - 1 > (unsigned __int16)(sub_100999B0(a1) - 1) )
    {
      *(_WORD *)(v6 + 6) = 1029;
      return 5;
    }
    *(_WORD *)(v6 + 48) = 19;
    *(_WORD *)(v6 + 52) = a2;
    *(_WORD *)(v6 + 54) = a3;
    if ( (unsigned __int8)sub_100A8BC0(v6) == 0 )
    {
      sub_10097420((_BYTE *)(v6 + 56), a4, 2 * a3);
      sub_10097540((void *)(v6 + 56), 0, 2 * a3);
      return sub_10099120(*(_WORD *)(v6 + 6));
    }
    v7 = sub_10099120(*(_WORD *)(v6 + 6));
    if ( v7 != 12 && v7 != 9 )
      return sub_10099120(*(_WORD *)(v6 + 6));
    return 3;
  }
  else
  {
    *(_WORD *)(v5 + 30) = 1040;
    return 16;
  }
}
