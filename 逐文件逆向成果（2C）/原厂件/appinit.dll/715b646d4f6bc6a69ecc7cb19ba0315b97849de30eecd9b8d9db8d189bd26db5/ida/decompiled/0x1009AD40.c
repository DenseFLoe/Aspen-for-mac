__int16 __stdcall sub_1009AD40(int a1, unsigned __int16 a2, _BYTE *a3, int a4, _DWORD *a5, unsigned __int16 a6)
{
  _BYTE *v6; // ebp
  unsigned int v8; // edi
  int v9; // edx
  unsigned int v10; // eax
  unsigned int v11; // esi
  unsigned __int8 v12; // dl
  _BYTE *v13; // eax
  unsigned int i; // ecx
  char v15; // bl
  char *v16; // eax
  char v17; // bl
  char v18; // bl
  int v19; // esi
  char v20; // al
  int v21; // ecx
  __int16 v22; // ax
  unsigned int v23; // ecx
  __int16 v24; // bx
  _BYTE *v25; // eax
  char v26; // dl
  _BYTE *v27; // eax
  _DWORD *v28; // esi
  _DWORD *v29; // esi
  int v30; // [esp+8h] [ebp-E0h] BYREF
  int v31; // [esp+Ch] [ebp-DCh]
  int v32; // [esp+10h] [ebp-D8h] BYREF
  _DWORD *v33; // [esp+14h] [ebp-D4h]
  int v34; // [esp+18h] [ebp-D0h]
  int v35; // [esp+1Ch] [ebp-CCh]
  _BYTE *v36; // [esp+20h] [ebp-C8h] BYREF
  _DWORD v37[14]; // [esp+24h] [ebp-C4h] BYREF
  int v38[20]; // [esp+5Ch] [ebp-8Ch] BYREF
  _WORD v39[28]; // [esp+ACh] [ebp-3Ch] BYREF

  v6 = a3;
  v35 = a1;
  v36 = a3;
  v34 = a4;
  v33 = a5;
  memset(v37, 0, sizeof(v37));
  memset(v39, 0, sizeof(v39));
  v30 = 0;
  v31 = 0;
  if ( a3 == nullptr )
    return 16;
  if ( a6 > 0x38u )
    return 20;
  sub_10097420(a3, (int)v37, a6);
  v8 = a6;
  v9 = a6 & 3;
  if ( (a6 & 3) != 0 )
  {
    v10 = 0;
    v11 = a6;
    do
    {
      if ( v11 < 0x38 )
      {
        *((_BYTE *)v37 + a6 + v10) = -91;
        v6 = v36;
      }
      ++v10;
      ++v11;
    }
    while ( v10 < 4 - v9 );
    v8 = 4 - v9 + a6;
  }
  v12 = v37[0];
  v38[0] = v37[0];
  v13 = &v37[1];
  for ( i = v8; i > 4; *((_BYTE *)v38 + i + 3) = v18 )
  {
    i -= 4;
    *((_BYTE *)v38 + i) = *v13;
    v15 = v13[1];
    v16 = v13 + 2;
    *((_BYTE *)v38 + i + 1) = v15;
    v17 = *v16++;
    *((_BYTE *)v38 + i + 2) = v17;
    v18 = *v16;
    v13 = v16 + 1;
  }
  v19 = v12 | ((BYTE1(v37[0]) | (HIWORD(v37[0]) << 8)) << 8);
  v20 = (v8 > 4) + 18;
  v21 = v8;
  v32 = v8;
  if ( a2 > 0xFFu )
  {
    v21 = v8 + 2;
    *((_BYTE *)v38 + v8) = HIBYTE(a2);
    v20 = 39;
    *((_BYTE *)v38 + v8 + 1) = 0;
    v32 = v8 + 2;
  }
  v22 = sub_1009A510(v35, v20, a2, 0, (int)v38, v21, (int)v38, v8, (int)&v32);
  v23 = v32;
  v24 = v22;
  v25 = v39;
  if ( (unsigned int)v32 >= 4 )
  {
    do
    {
      v26 = *((_BYTE *)&v37[13] + v23);
      v23 -= 4;
      *v25 = v26;
      v27 = v25 + 1;
      *v27++ = *((_BYTE *)v38 + v23 + 1);
      *v27++ = *((_BYTE *)v38 + v23 + 2);
      *v27 = *((_BYTE *)v38 + v23 + 3);
      v25 = v27 + 1;
    }
    while ( v23 >= 4 );
    v32 = v23;
  }
  v30 = LOBYTE(v39[0]) | ((HIBYTE(v39[0]) | (v39[1] << 8)) << 8);
  if ( (_BYTE)v24 != 0 || (LOBYTE(v39[0]) | ((HIBYTE(v39[0]) | (v39[1] << 8)) << 8)) == 2 * v19 )
  {
    if ( v24 == 3 )
      return 3;
    if ( v34 != 0 )
      sub_10097420(v6, v34, a6);
    v29 = v33;
    if ( v33 != nullptr && v8 - 4 <= 0x34 )
    {
      sub_10097420((_BYTE *)&v37[-1] + v8, (int)&v30, 4u);
      LOWORD(v31) = HIWORD(v30);
      HIWORD(v31) = v30;
      *v29 = v31;
    }
    if ( v24 == 2 )
      return 0;
  }
  else
  {
    if ( v34 != 0 )
      sub_10097420(v39, v34, a6);
    v28 = v33;
    if ( v33 != nullptr && v8 - 4 <= 0x34 )
    {
      sub_10097420((_BYTE *)&v38[19] + v8, (int)&v30, 4u);
      LOWORD(v31) = HIWORD(v30);
      HIWORD(v31) = v30;
      *v28 = v31;
    }
  }
  return v24;
}
