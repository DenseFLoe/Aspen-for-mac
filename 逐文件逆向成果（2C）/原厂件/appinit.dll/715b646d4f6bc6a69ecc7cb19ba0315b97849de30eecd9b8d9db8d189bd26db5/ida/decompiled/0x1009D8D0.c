__int16 __stdcall sub_1009D8D0(void *a1, __int16 a2, __int16 a3)
{
  __int16 result; // ax
  unsigned int v4; // eax
  int v5; // eax
  int v6; // eax
  int v7; // esi
  bool v8; // zf
  int v9; // ebp
  __int16 v10; // bp
  int v11; // [esp+8h] [ebp-50h]
  int v12; // [esp+Ch] [ebp-4Ch] BYREF
  int v13; // [esp+10h] [ebp-48h] BYREF
  int v14; // [esp+14h] [ebp-44h] BYREF
  int v15; // [esp+18h] [ebp-40h]
  int v16; // [esp+1Ch] [ebp-3Ch] BYREF
  int v17; // [esp+20h] [ebp-38h] BYREF
  int v18; // [esp+24h] [ebp-34h] BYREF
  unsigned int ThrdAddr; // [esp+28h] [ebp-30h] BYREF
  struct _SECURITY_ATTRIBUTES MutexAttributes; // [esp+2Ch] [ebp-2Ch] BYREF
  int v21[2]; // [esp+38h] [ebp-20h] BYREF
  char v22; // [esp+43h] [ebp-15h]
  unsigned __int8 v23; // [esp+4Ah] [ebp-Eh]
  unsigned __int8 v24; // [esp+4Bh] [ebp-Dh]

  v13 = 0;
  v16 = 0;
  v12 = 0;
  LOBYTE(v15) = 0;
  v18 = 0;
  v14 = 0;
  v17 = 0;
  if ( a1 == nullptr || a2 == 0 )
    return 16;
  if ( a2 == -1 )
    return 3;
  v4 = sub_10097470((int)a1);
  v11 = v4 + 24;
  if ( *(_WORD *)(v4 + 24) != 29250 )
    return 2;
  if ( (*(_BYTE *)(v4 + 42) & 4) == 0 )
  {
    *(_WORD *)(v4 + 30) = 2;
    return 2;
  }
  v5 = sub_10097C90((int)a1);
  v6 = sub_1009F750(v5, dword_1054E268);
  v7 = v6;
  if ( v6 == 0 )
    return 2;
  *(_DWORD *)(sub_10097470((int)a1) + 8) = v6 + 508;
  if ( *(_BYTE *)(v7 + 1705) > 2u )
    sub_1009A3F0(
      (int)a1,
      0,
      v7 + 1532,
      v7 + 3248,
      v7 + 3290,
      v7 + 1574,
      *(unsigned __int8 *)(v7 + 1704),
      v7 + 2740,
      *(_DWORD *)(v7 + 2736));
  else
    sub_1009A3F0(
      (int)a1,
      0,
      v7 + 1532,
      0,
      0,
      v7 + 1574,
      *(unsigned __int8 *)(v7 + 1704),
      v7 + 2740,
      *(_DWORD *)(v7 + 2736));
  result = sub_1009BAA0((unsigned int)a1, a2);
  if ( result == 0 )
  {
    if ( sub_1009D5C0((int)a1, *(_BYTE *)(v7 + 1705), &v12) != 0 )
    {
      while ( sub_1009BC20((int)a1) == 0 )
      {
        if ( sub_1009D5C0((int)a1, *(_BYTE *)(v7 + 1705), &v12) == 0 )
          goto LABEL_17;
      }
      return 3;
    }
LABEL_17:
    v8 = *(_WORD *)(v7 + 154) == 0;
    *(_WORD *)(v7 + 456) = v12;
    if ( !v8 && GetSystemMetrics(4096) != 0 )
    {
      *(_WORD *)(v11 + 6) = 70;
      return 70;
    }
    if ( *(_DWORD *)(v7 + 484) == 1 )
      sub_1009A770((int)a1);
    if ( a3 != 1 )
    {
      v10 = sub_10099140((int)a1, (int)v21);
      if ( (v22 == 5 || v22 == 7 || v22 == 8) && ((v23 + (v24 << 8)) & 0x4000) != 0 && *(_DWORD *)(v7 + 488) != 0 )
      {
        if ( *(_BYTE *)(v7 + 1705) > 2u )
          sub_1009A3F0(
            (int)a1,
            v7 + 492,
            v7 + 1532,
            v7 + 3248,
            v7 + 3290,
            0,
            *(unsigned __int8 *)(v7 + 1704),
            v7 + 2740,
            *(_DWORD *)(v7 + 2736));
        else
          sub_1009A3F0(
            (int)a1,
            v7 + 492,
            v7 + 1532,
            0,
            0,
            0,
            *(unsigned __int8 *)(v7 + 1704),
            v7 + 2740,
            *(_DWORD *)(v7 + 2736));
      }
      return v10;
    }
    if ( word_105251B0 == 0 )
    {
      if ( sub_100621F0(&MutexAttributes) != 0
        || (hHandle = CreateMutexA(&MutexAttributes, false, nullptr), hHandle == nullptr) )
      {
        result = 74;
        goto LABEL_28;
      }
      dword_105251BC = (HANDLE)_beginthreadex(nullptr, 0, sub_10096800, nullptr, 0, &ThrdAddr);
      word_105251B0 = 1;
    }
    if ( (*(_WORD *)(v7 + 154) == 0 || GetSystemMetrics(4096) == 0) && sub_10097DB0((int)a1, &v13, &v16) != 0 )
    {
      v9 = (_WORD)v13 != 0 ? dword_10525184 : 0;
      sub_10099140((int)a1, (int)v21);
      if ( (unsigned __int16)sub_100BA910(a1, &v18, &v14, &v17) == 0 && (_WORD)v14 == 2 )
        LOBYTE(v15) = 1;
      if ( sub_1009D720(v11, v21[0], v21[1], 1, 1, v9, 0, 0, 0, v15) != 0 )
      {
        sub_10099350(a1, 0x404u);
        sub_10099420(a1);
        return 70;
      }
      else
      {
        if ( (v22 == 5 || v22 == 7 || v22 == 8) && ((v23 + (v24 << 8)) & 0x4000) != 0 && *(_DWORD *)(v7 + 488) != 0 )
        {
          if ( *(_BYTE *)(v7 + 1705) > 2u )
            sub_1009A3F0(
              (int)a1,
              v7 + 492,
              v7 + 1532,
              v7 + 3248,
              v7 + 3290,
              0,
              *(unsigned __int8 *)(v7 + 1704),
              v7 + 2740,
              *(_DWORD *)(v7 + 2736));
          else
            sub_1009A3F0(
              (int)a1,
              v7 + 492,
              v7 + 1532,
              0,
              0,
              0,
              *(unsigned __int8 *)(v7 + 1704),
              v7 + 2740,
              *(_DWORD *)(v7 + 2736));
        }
        return 0;
      }
    }
    result = 70;
LABEL_28:
    *(_WORD *)(v11 + 6) = result;
  }
  return result;
}
