__int16 __stdcall sub_10061810(int a1, char *Destination, __int16 a3)
{
  int v3; // esi
  __int16 v4; // ax
  int v5; // esi

  if ( a1 == 0 || Destination == nullptr )
    return 16;
  v3 = sub_10097470(a1);
  v4 = *(_WORD *)(v3 + 24);
  v5 = v3 + 24;
  if ( v4 != 29250 && v4 != 29251 )
    return sub_100972E0(a1, Destination, a3);
  if ( (*(_BYTE *)(v5 + 18) & 4) != 0 )
  {
    if ( v4 == 29251 )
      strcpy_s(Destination, 0x40u, "RNBO_STANDALONE");
    else
      strcpy_s(Destination, 0x40u, "RNBO_SPN_DRIVER");
    *(_WORD *)(v5 + 6) = 0;
    return 0;
  }
  else
  {
    *(_WORD *)(v5 + 6) = 2;
    return 2;
  }
}
