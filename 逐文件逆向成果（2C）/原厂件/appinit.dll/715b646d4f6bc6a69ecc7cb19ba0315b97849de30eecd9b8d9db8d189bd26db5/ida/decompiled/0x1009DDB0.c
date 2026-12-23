__int16 __stdcall sub_1009DDB0(void *a1, __int16 a2)
{
  int v2; // eax
  int v3; // eax
  int v4; // esi
  __int16 result; // ax
  unsigned int v6; // eax
  _WORD *v7; // ebp
  __int16 v8; // ax
  __int16 v9; // bx
  int v10; // ebx
  int v11; // [esp-10h] [ebp-74h]
  int v12; // [esp-Ch] [ebp-70h]
  int v13; // [esp-8h] [ebp-6Ch]
  char v14; // [esp+Ch] [ebp-58h]
  char v15; // [esp+Ch] [ebp-58h]
  int v16; // [esp+10h] [ebp-54h] BYREF
  int v17; // [esp+14h] [ebp-50h]
  int v18; // [esp+18h] [ebp-4Ch] BYREF
  int v19; // [esp+1Ch] [ebp-48h]
  int v20; // [esp+20h] [ebp-44h] BYREF
  int v21; // [esp+24h] [ebp-40h] BYREF
  int v22; // [esp+28h] [ebp-3Ch] BYREF
  int v23; // [esp+2Ch] [ebp-38h]
  char v24; // [esp+33h] [ebp-31h]
  unsigned __int8 v25; // [esp+3Ah] [ebp-2Ah]
  unsigned __int8 v26; // [esp+3Bh] [ebp-29h]
  _BYTE v27[28]; // [esp+44h] [ebp-20h] BYREF

  v16 = 0;
  v14 = 0;
  v21 = 0;
  v18 = 0;
  v20 = 0;
  v2 = sub_10097C90((int)a1);
  v3 = sub_1009F750(v2, dword_1054E268);
  v4 = v3;
  if ( v3 == 0 )
    return 2;
  *(_DWORD *)(sub_10097470((int)a1) + 8) = v3 + 508;
  sub_1009A3F0((int)a1, 0, 0, 0, 0, v4 + 1574, *(unsigned __int8 *)(v4 + 1704), v4 + 2740, *(_DWORD *)(v4 + 2736));
  if ( a1 == nullptr )
    return 16;
  v6 = sub_10097470((int)a1);
  v7 = (_WORD *)(v6 + 24);
  if ( *(_WORD *)(v6 + 24) != 29250 )
    return 2;
  if ( (*(_BYTE *)(v6 + 42) & 4) == 0 )
  {
    *(_WORD *)(v6 + 30) = 2;
    return 2;
  }
  v8 = *(_WORD *)(v6 + 30);
  if ( v8 != 3 && v8 != 71 )
  {
    result = sub_10097E00((int)a1);
    if ( result != 0 )
      return result;
    sub_10099140((int)a1, (int)&v22);
    v19 = v22;
    v17 = v23;
    if ( v22 != 255 && v22 != 0 && *((_BYTE *)v7 + 6) == 0 )
    {
      if ( (unsigned __int16)sub_100BA910(a1, &v21, &v18, &v20) == 0 )
        v14 = (_WORD)v18 == 2;
      v9 = sub_1009BC20((int)a1);
      if ( v9 != 0 )
        goto LABEL_25;
      if ( sub_1009D5C0((int)a1, *(_BYTE *)(v4 + 1705), &v16) == 0 )
      {
LABEL_20:
        v10 = v19;
        if ( (unsigned __int16)v7[27] == v17 && (unsigned __int16)v7[26] == v19 )
        {
          v22 = 0;
          v23 = 0;
          sub_10099290((int)a1, (int)&v22);
          v7[3] = 3;
          if ( a2 == 1 )
            sub_1009D720((int)v7, v10, v17, -1, -1, 0, 0, 0, 0, v14);
          return 3;
        }
        *(_WORD *)(v4 + 456) = v16;
        sub_1009A4F0((int)a1);
        if ( *(_WORD *)(v4 + 154) != 0 && GetSystemMetrics(4096) != 0 )
        {
          v7[3] = 70;
          return 70;
        }
        sub_10099140((int)a1, (int)v27);
        v16 = (unsigned __int16)sub_10099140((int)a1, (int)&v22);
        if ( a2 == 1 )
        {
          sub_1009D720((int)v7, v10, v17, -1, -1, 0, 0, 0, 0, v14);
          v15 = 0;
          if ( (unsigned __int16)sub_100BA910(a1, &v21, &v18, &v20) == 0 )
            v15 = (_WORD)v18 == 2;
          if ( sub_1009D720((int)v7, v22, v23, 1, 1, 0, 0, 0, 0, v15) != 0 )
          {
            sub_10099350(a1, 4u);
            sub_10099420(a1);
            return 70;
          }
          if ( v24 != 5 && v24 != 7 && v24 != 8 || ((v25 + (v26 << 8)) & 0x4000) == 0 || *(_DWORD *)(v4 + 488) == 0 )
            return v16;
          v13 = *(_DWORD *)(v4 + 2736);
          v12 = v4 + 2740;
          v11 = *(unsigned __int8 *)(v4 + 1704);
          if ( *(_BYTE *)(v4 + 1705) > 2u )
          {
LABEL_50:
            sub_1009A3F0((int)a1, v4 + 492, v4 + 1532, v4 + 3248, v4 + 3290, 0, v11, v12, v13);
            return v16;
          }
        }
        else
        {
          if ( v24 != 5 && v24 != 7 && v24 != 8 || ((v25 + (v26 << 8)) & 0x4000) == 0 || *(_DWORD *)(v4 + 488) == 0 )
            return v16;
          v13 = *(_DWORD *)(v4 + 2736);
          v12 = v4 + 2740;
          v11 = *(unsigned __int8 *)(v4 + 1704);
          if ( *(_BYTE *)(v4 + 1705) > 2u )
            goto LABEL_50;
        }
        sub_1009A3F0((int)a1, v4 + 492, v4 + 1532, 0, 0, 0, v11, v12, v13);
        return v16;
      }
      while ( 1 )
      {
        v9 = sub_1009BC20((int)a1);
        if ( v9 != 0 )
          break;
        if ( sub_1009D5C0((int)a1, *(_BYTE *)(v4 + 1705), &v16) == 0 )
          goto LABEL_20;
      }
LABEL_25:
      v7[3] = v9;
      if ( a2 != 0 )
        sub_1009D720((int)v7, v19, v17, -1, -1, 0, 0, 0, 0, v14);
      return v9;
    }
  }
  v7[3] = 71;
  return 71;
}
