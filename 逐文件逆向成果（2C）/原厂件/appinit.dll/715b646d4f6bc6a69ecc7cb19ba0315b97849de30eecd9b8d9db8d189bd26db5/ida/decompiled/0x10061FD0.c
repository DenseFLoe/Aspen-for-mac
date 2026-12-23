__int16 __stdcall sub_10061FD0(int a1, unsigned __int16 a2)
{
  __int16 v2; // bp
  int v4; // esi
  int v5; // eax
  int v6; // eax
  int v7; // edi
  __int16 v8; // ax
  _DWORD v9[7]; // [esp+8h] [ebp-20h] BYREF

  v2 = 0;
  if ( a1 == 0 )
    return 16;
  v4 = sub_10097470(a1) + 24;
  if ( *(_WORD *)v4 == 29251 )
  {
    *(_WORD *)v4 = 29250;
    v2 = 1;
  }
  if ( a2 >= 2u )
  {
    if ( v2 == 1 )
      *(_WORD *)v4 = 29251;
    *(_WORD *)(v4 + 6) = 16;
    return 16;
  }
  if ( *(_WORD *)v4 == 29250 )
  {
    if ( (*(_BYTE *)(v4 + 18) & 4) == 0 )
      goto LABEL_20;
    sub_10099140(a1, v9);
    if ( v9[0] != 0 && *(_BYTE *)(v4 + 6) == 0 )
    {
      if ( v2 == 1 )
        *(_WORD *)v4 = 29251;
      *(_WORD *)(v4 + 6) = 72;
      return 72;
    }
  }
  if ( *(_WORD *)v4 != 29251 && *(_WORD *)v4 != 29250 )
  {
    v5 = *(_DWORD *)(a1 + 84);
    goto LABEL_24;
  }
  if ( (*(_BYTE *)(v4 + 18) & 4) != 0 )
  {
    v5 = sub_10097C90(a1);
LABEL_24:
    v6 = sub_1009F750(v5, dword_1054E268);
    v7 = v6;
    if ( v6 == 0 )
    {
      if ( v2 == 1 )
        *(_WORD *)v4 = 29251;
      return 2;
    }
    v8 = *(_WORD *)(v6 + 68);
    if ( v8 != 0 && v8 != -1 )
    {
      if ( v2 == 1 )
        *(_WORD *)v4 = 29251;
      return 72;
    }
    *(_WORD *)(v7 + 154) = a2;
    if ( a2 != 0 )
    {
      if ( dword_10525184 != 0 || GetSystemMetrics(4096) != 0 )
      {
        *(_DWORD *)(v7 + 460) = dword_10525184;
LABEL_39:
        if ( v2 == 1 )
          *(_WORD *)v4 = 29251;
        return 0;
      }
    }
    else if ( dword_10525184 != 0 )
    {
      goto LABEL_39;
    }
    *(_DWORD *)(v7 + 460) = sub_10097B00();
    goto LABEL_39;
  }
LABEL_20:
  if ( v2 == 1 )
    *(_WORD *)v4 = 29251;
  *(_WORD *)(v4 + 6) = 2;
  return 2;
}
