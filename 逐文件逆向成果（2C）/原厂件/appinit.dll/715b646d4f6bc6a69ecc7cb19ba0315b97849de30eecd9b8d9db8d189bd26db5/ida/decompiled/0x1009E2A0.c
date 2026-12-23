__int16 __stdcall sub_1009E2A0(int a1, unsigned __int16 a2, unsigned __int16 *a3, __int16 a4)
{
  __int16 result; // ax
  unsigned int v5; // eax
  int v6; // ebp
  unsigned __int16 v7; // si
  int v8; // ebx
  int v9; // esi
  unsigned __int16 v10; // ax
  int v11; // eax
  int v12; // eax
  int v13; // eax
  char v14; // di
  __int16 *v15; // eax
  unsigned __int16 v16; // cx
  __int16 v17; // ax
  char v18; // [esp+Ch] [ebp-54h]
  int v19; // [esp+Ch] [ebp-54h]
  unsigned __int8 v20; // [esp+13h] [ebp-4Dh] BYREF
  int v21; // [esp+14h] [ebp-4Ch]
  __int16 v22; // [esp+18h] [ebp-48h] BYREF
  int v23; // [esp+1Ch] [ebp-44h] BYREF
  int v24; // [esp+20h] [ebp-40h]
  int v25; // [esp+24h] [ebp-3Ch] BYREF
  unsigned __int16 *v26; // [esp+28h] [ebp-38h]
  int v27; // [esp+2Ch] [ebp-34h] BYREF
  int v28; // [esp+30h] [ebp-30h]
  int v29; // [esp+34h] [ebp-2Ch] BYREF
  int v30; // [esp+38h] [ebp-28h] BYREF
  int v31; // [esp+3Ch] [ebp-24h] BYREF
  _DWORD v32[7]; // [esp+40h] [ebp-20h] BYREF

  v26 = a3;
  v23 = 0;
  v21 = 0;
  v28 = -1;
  v27 = 0;
  v30 = 0;
  v18 = 0;
  v31 = 0;
  v25 = 0;
  v29 = 0;
  if ( a1 == 0 )
    return 16;
  v5 = sub_10097470(a1);
  v6 = v5 + 24;
  if ( *(_WORD *)(v5 + 24) != 29250 )
    return 2;
  if ( (*(_BYTE *)(v5 + 42) & 4) == 0 )
  {
    *(_WORD *)(v5 + 30) = 2;
    return 2;
  }
  if ( a3 != nullptr )
  {
    if ( *a3 == 0 && a2 != 0 )
      return 16;
    v7 = a2;
  }
  else
  {
    v7 = a2;
    if ( a2 != 0 )
      return 16;
  }
  sub_10099140(a1, (int)v32);
  v8 = v32[0];
  v24 = v32[1];
  if ( (unsigned __int16)sub_100BA910(a1, &v31, &v25, &v29) == 0 && (_WORD)v25 == 2 )
    v18 = 1;
  if ( v8 == 0 || *(_BYTE *)(v6 + 6) != 0 )
  {
    result = 71;
    goto LABEL_51;
  }
  if ( v7 == 0 )
    sub_1009A4F0(a1);
  sub_1009B2A0();
  if ( v7 != 0 )
  {
    result = sub_1009C220(a1, v7, &v22, &v20);
    if ( result != 0 )
    {
LABEL_51:
      *(_WORD *)(v6 + 6) = result;
      return result;
    }
    if ( v20 != 1 || v22 == 0 )
      return 16;
  }
  if ( a4 != 1 )
    return 0;
  if ( v26 != nullptr && *v26 != 0 )
  {
    v21 = sub_10097D60(a1);
    v28 = -2;
  }
  if ( sub_10097DB0(a1, &v27, &v30) == 0 )
  {
    *(_WORD *)(v6 + 6) = 70;
    return 70;
  }
  v9 = (_WORD)v27 != 0 ? dword_10525184 : 0;
  if ( a2 == 0 )
  {
    v11 = sub_10097C90(a1);
    v12 = sub_1009F750(v11, dword_1054E268);
    if ( v12 != 0 )
    {
      v13 = *(_DWORD *)(v12 + 3332);
      v14 = v18;
      if ( v13 == 0 || (v19 = v13, sub_100224D0(v13)) )
      {
LABEL_44:
        result = sub_1009D720(v6, v8, v24, -1, -1, v9, 0, v21, 0, v14);
        goto LABEL_45;
      }
      while ( 1 )
      {
        v15 = (__int16 *)sub_100B5ED0(v19);
        if ( v15 == nullptr )
          break;
        v16 = v15[1];
        if ( v16 != 0 )
        {
          v17 = *v15;
          if ( (unsigned __int16)v17 > 7u )
            sub_1009D720(v6, v8, v24, -1, -2, v9, v17, v21, v16, v14);
        }
        v19 = sub_100B5EE0(v19);
        if ( sub_100224D0(v19) )
          goto LABEL_44;
      }
    }
    return 2;
  }
  result = sub_10097CB0(a1, a2, &v23);
  if ( result != 0 )
    return result;
  if ( v26 != nullptr )
  {
    v10 = v23;
    if ( *v26 < (unsigned __int16)v23 )
    {
      v10 = *v26;
      v23 = *v26;
    }
    else
    {
      *v26 = v23;
    }
    result = sub_1009D720(v6, v8, v24, -1, v28, v9, a2, v21, v10, v18);
  }
LABEL_45:
  if ( a2 == 0 || result == 0 )
  {
    if ( hHandle != nullptr )
      sub_10096050();
    return 0;
  }
  return result;
}
