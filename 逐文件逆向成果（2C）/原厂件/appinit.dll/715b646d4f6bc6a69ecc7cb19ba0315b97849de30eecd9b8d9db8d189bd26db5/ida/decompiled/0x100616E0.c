__int16 __stdcall sub_100616E0(int a1, char *Source)
{
  __int16 v2; // bx
  __int16 result; // ax
  int v4; // esi
  __int16 v5; // ax
  int v6; // esi
  _DWORD v7[7]; // [esp+Ch] [ebp-20h] BYREF

  v2 = 0;
  if ( a1 == 0 )
    return 16;
  v4 = sub_10097470(a1);
  v5 = *(_WORD *)(v4 + 24);
  v6 = v4 + 24;
  if ( v5 == 29251 )
  {
    *(_WORD *)v6 = 29250;
    v2 = 1;
  }
  else if ( v5 != 29250 )
  {
    return sub_100971A0(a1, Source);
  }
  if ( (*(_BYTE *)(v6 + 18) & 4) == 0 )
  {
    *(_WORD *)(v6 + 6) = 2;
    return 2;
  }
  sub_10099140(a1, v7);
  if ( v7[0] != 0 && *(_BYTE *)(v6 + 6) == 0 )
  {
    if ( v2 == 1 )
      *(_WORD *)v6 = 29251;
    *(_WORD *)(v6 + 6) = 72;
    return 72;
  }
  sub_10061620(a1, 1028);
  result = sub_10061660(a1);
  if ( result == 0 )
  {
    if ( v2 == 1 )
      *(_WORD *)v6 = 29251;
    return sub_100971A0(a1, Source);
  }
  if ( v2 == 1 )
    *(_WORD *)v6 = 29251;
  return result;
}
