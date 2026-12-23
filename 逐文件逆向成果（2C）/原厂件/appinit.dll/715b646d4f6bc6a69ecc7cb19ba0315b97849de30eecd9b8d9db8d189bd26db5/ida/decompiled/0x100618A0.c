__int16 __stdcall sub_100618A0(_DWORD *a1, unsigned __int16 a2)
{
  __int16 result; // ax
  int v3; // ebp
  __int16 v4; // ax
  _WORD *v5; // ebp
  int v6; // eax
  int v7; // eax
  int v8; // edi
  int v9; // eax
  __int16 v10; // ax
  int v11; // eax
  __int16 v12; // ax
  int v13; // eax
  int v14; // [esp+8h] [ebp-4Ch]
  __int16 v15; // [esp+Ch] [ebp-48h]
  char String1[64]; // [esp+10h] [ebp-44h] BYREF

  v15 = 0;
  if ( a1 == nullptr || a2 == 0 )
    return 16;
  if ( a2 == 0xFFFF )
    return 3;
  v3 = sub_10097470(a1);
  v4 = *(_WORD *)(v3 + 24);
  v5 = (_WORD *)(v3 + 24);
  if ( v4 == 29250 || v4 == 29251 )
  {
    v15 = 1;
    v6 = sub_10097C90(a1);
  }
  else
  {
    v6 = a1[21];
  }
  v14 = v6;
  v7 = sub_1009F750(v6, dword_1054E268);
  v8 = v7;
  if ( v7 == 0 )
    return 2;
  v9 = *(_DWORD *)(v7 + 488);
  if ( v9 != 0 && v9 != a2 )
    return 108;
  result = sub_10061810((int)a1, String1, 64);
  if ( result == 0 )
  {
    if ( _stricmp(String1, "RNBO_STANDALONE") != 0
      && _stricmp(String1, "RNBO_SPN_DRIVER") != 0
      && _stricmp(String1, "no-net") != 0 )
    {
      if ( _stricmp(String1, "RNBO_SPN_ALL_MODES") != 0 && String1[0] != 0 )
      {
        if ( *(_BYTE *)(v8 + 1705) > 1u )
          return sub_1009F2E0(a1, a2, 0, 0, v8 + 1712, *(_DWORD *)(v8 + 1708));
        return sub_1009F2E0(a1, a2, 0, 0, 0, 0);
      }
      if ( sub_100616E0((int)a1, "RNBO_SPN_LOCAL") == 0 )
      {
        v10 = *(_BYTE *)(v8 + 1705) <= 1u
            ? sub_1009F2E0(a1, a2, 0, 0, 0, 0)
            : sub_1009F2E0(a1, a2, 0, 0, v8 + 1712, *(_DWORD *)(v8 + 1708));
        if ( v10 == 0 )
          return 0;
      }
      result = sub_100616E0((int)a1, "RNBO_SPN_ALL_MODES");
      if ( result != 0 )
      {
        v5[3] = result;
        return result;
      }
      if ( *v5 != 29250 )
      {
        sub_1009D570(a1, 1028);
        if ( (unsigned __int16)sub_1009D580(a1) != 0 )
        {
          a1[21] = v14;
          *v5 = -29251;
          if ( *(_BYTE *)(v8 + 1705) > 1u )
            return sub_1009F2E0(a1, a2, 0, 0, v8 + 1712, *(_DWORD *)(v8 + 1708));
          return sub_1009F2E0(a1, a2, 0, 0, 0, 0);
        }
        sub_10097E50(a1, v14);
        sub_1009D8C0(a1, *(_BYTE *)(v8 + 1703));
      }
      if ( (unsigned __int16)sub_1009D8D0(a1, a2, 1) != 0 )
      {
        a1[21] = v14;
        *v5 = -29251;
        if ( *(_BYTE *)(v8 + 1705) > 1u )
          return sub_1009F2E0(a1, a2, 0, 0, v8 + 1712, *(_DWORD *)(v8 + 1708));
        return sub_1009F2E0(a1, a2, 0, 0, 0, 0);
      }
      v11 = sub_1009F750(v14, dword_1054E268);
      if ( v11 != 0 )
      {
        *(_DWORD *)(v11 + 468) = 22;
        sub_10097E50(a1, v14);
        v5[3] = 0;
        return 0;
      }
      return 2;
    }
    if ( *v5 != 29250 && *v5 != 29251 )
    {
      sub_1009D570(a1, 1028);
      result = sub_1009D580(a1);
      if ( result != 0 )
      {
        a1[21] = v14;
        return result;
      }
      sub_10097E50(a1, v14);
      sub_1009D8C0(a1, *(_BYTE *)(v8 + 1703));
    }
    if ( _stricmp(String1, "RNBO_STANDALONE") == 0 )
    {
      sub_1009D8C0(a1, *(_BYTE *)(v8 + 1703));
      *v5 = 29250;
      v12 = sub_1009D8D0(a1, a2, 0);
      *v5 = 29251;
    }
    else
    {
      sub_1009D8C0(a1, *(_BYTE *)(v8 + 1703));
      v12 = sub_1009D8D0(a1, a2, 1);
    }
    v5[3] = v12;
    if ( v12 == 0 )
    {
      v13 = sub_1009F750(v14, dword_1054E268);
      if ( v13 != 0 )
      {
        *(_DWORD *)(v13 + 468) = 22;
        sub_10097E50(a1, v14);
        return v5[3];
      }
      return 2;
    }
    if ( v15 == 0 )
    {
      a1[21] = v14;
      *v5 = -29251;
    }
    return v5[3];
  }
  return result;
}
