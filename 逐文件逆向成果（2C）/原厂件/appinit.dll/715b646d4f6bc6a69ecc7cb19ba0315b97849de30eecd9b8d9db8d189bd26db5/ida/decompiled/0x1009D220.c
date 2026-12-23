__int16 __stdcall sub_1009D220(
        int a1,
        int a2,
        char *Src,
        int a4,
        _BYTE *a5,
        unsigned int a6,
        int a7,
        int a8,
        unsigned __int16 a9,
        int a10)
{
  __int16 result; // ax
  _BYTE *v11; // eax
  unsigned int j; // ecx
  char v13; // dl
  _BYTE *v14; // eax
  int v15; // eax
  _DWORD *v16; // esi
  _DWORD *v17; // esi
  unsigned int v18; // eax
  _DWORD *i; // ecx
  int v20; // edx
  _DWORD *v21; // esi
  _BYTE *v22; // ecx
  int v23; // [esp+10h] [ebp-E8h] BYREF
  int v24; // [esp+14h] [ebp-E4h]
  int v25; // [esp+18h] [ebp-E0h]
  int v26; // [esp+1Ch] [ebp-DCh]
  unsigned int v27; // [esp+20h] [ebp-D8h] BYREF
  _WORD v28[28]; // [esp+24h] [ebp-D4h] BYREF
  int v29[4]; // [esp+5Ch] [ebp-9Ch] BYREF
  _DWORD v30[14]; // [esp+6Ch] [ebp-8Ch] BYREF
  char v31[80]; // [esp+A4h] [ebp-54h] BYREF

  v25 = a8;
  v26 = a10;
  memset(v30, 0, sizeof(v30));
  memset(v28, 0, sizeof(v28));
  v24 = 0;
  v23 = 0;
  if ( a5 == nullptr || a4 == 0 || a6 == 0 )
    return 16;
  sub_10097420(a5, (int)v30, a9);
  if ( (int)(a6 - a9) > 0 )
    memset((char *)v30 + a9, 165, a6 - a9);
  sub_100B8A60(a4, v29);
  result = sub_1009A7B0(a1, Src, (int)v29, v31, 0x50u, &v27);
  if ( result == 74 || result == 10 || result == 4 )
  {
    if ( v25 != 0 )
      sub_10097420(a5, v25, a9);
    v21 = (_DWORD *)v26;
    if ( v26 == 0 || a6 > 0x38 )
      return 0;
    if ( a6 < 4 )
      goto LABEL_45;
    v22 = (char *)&v29[3] + a6;
    goto LABEL_44;
  }
  if ( result != 0 )
    return result;
  if ( a1 != 7 )
  {
    if ( a1 == 5 && a2 == 19661334 )
    {
      v18 = v27 >> 2;
      for ( i = v28; v18 != 0; ++i )
      {
        v20 = v30[v18-- + 13];
        *i = v20;
      }
      if ( v25 != 0 )
        sub_10097420(v28, v25, a9);
      v21 = (_DWORD *)v26;
      if ( v26 == 0 || a6 > 0x38 )
        return 0;
      if ( a6 < 4 )
      {
LABEL_45:
        LOWORD(v24) = HIWORD(v23);
        HIWORD(v24) = v23;
        *v21 = v24;
        return 0;
      }
      v22 = (char *)&v28[-2] + a6;
LABEL_44:
      sub_10097420(v22, (int)&v23, 4u);
      goto LABEL_45;
    }
    return 16;
  }
  v11 = v28;
  for ( j = a6; j >= 4; v11 = v14 + 1 )
  {
    v13 = *((_BYTE *)&v30[13] + j);
    j -= 4;
    *v11 = v13;
    v14 = v11 + 1;
    *v14++ = v31[j + 1];
    *v14++ = v31[j + 2];
    *v14 = v31[j + 3];
  }
  v15 = LOBYTE(v28[0]) | ((HIBYTE(v28[0]) | (v28[1] << 8)) << 8);
  v23 = v15;
  if ( v15 != 2 * a7 )
  {
    if ( v25 != 0 )
    {
      sub_10097420(v28, v25, a9);
      LOWORD(v15) = v23;
    }
    v17 = (_DWORD *)v26;
    if ( v26 != 0 )
    {
      if ( a6 >= 4 )
      {
        sub_10097420((_BYTE *)&v28[-2] + a6, (int)&v23, 4u);
        LOWORD(v15) = v23;
      }
      LOWORD(v24) = HIWORD(v23);
      HIWORD(v24) = v15;
      *v17 = v24;
    }
    return 0;
  }
  else
  {
    if ( v25 != 0 )
    {
      sub_10097420(a5, v25, a9);
      LOWORD(v15) = v23;
    }
    v16 = (_DWORD *)v26;
    if ( v26 != 0 )
    {
      if ( a6 >= 4 )
      {
        sub_10097420((_BYTE *)&v29[3] + a6, (int)&v23, 4u);
        LOWORD(v15) = v23;
      }
      LOWORD(v24) = HIWORD(v23);
      HIWORD(v24) = v15;
      *v16 = v24;
    }
    return 0;
  }
}
