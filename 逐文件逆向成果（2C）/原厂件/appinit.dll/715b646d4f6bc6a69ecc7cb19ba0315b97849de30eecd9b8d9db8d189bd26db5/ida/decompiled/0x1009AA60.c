__int16 __stdcall sub_1009AA60(int a1, __int16 a2, _BYTE *a3, int a4, _DWORD *a5, unsigned __int16 a6)
{
  int v6; // ebx
  _BYTE *v7; // ebp
  __int16 result; // ax
  unsigned int v9; // edi
  int v10; // esi
  unsigned int v11; // eax
  unsigned int v12; // edx
  unsigned int v13; // eax
  int v14; // ecx
  _DWORD *i; // esi
  int v16; // edx
  _DWORD *v17; // esi
  unsigned int v18; // eax
  int v19; // ecx
  _DWORD *v20; // esi
  _DWORD *v21; // esi
  int v22; // [esp+Ch] [ebp-C4h]
  int v23; // [esp+Ch] [ebp-C4h]
  int v24; // [esp+Ch] [ebp-C4h]
  int v25; // [esp+10h] [ebp-C0h] BYREF
  int v26; // [esp+14h] [ebp-BCh] BYREF
  _DWORD *v27; // [esp+18h] [ebp-B8h]
  int v28; // [esp+1Ch] [ebp-B4h]
  int v29; // [esp+20h] [ebp-B0h]
  _DWORD Src[14]; // [esp+24h] [ebp-ACh] BYREF
  _DWORD v31[14]; // [esp+5Ch] [ebp-74h] BYREF
  _BYTE v32[56]; // [esp+94h] [ebp-3Ch] BYREF

  v6 = a4;
  v7 = a3;
  v29 = a1;
  v26 = (int)a3;
  v28 = a4;
  v27 = a5;
  memset(v31, 0, sizeof(v31));
  memset(v32, 0, sizeof(v32));
  v25 = 0;
  if ( a3 == nullptr )
    return 16;
  if ( a6 > 0x38u )
    return 20;
  sub_10097420(a3, (int)v31, a6);
  v9 = a6;
  v10 = a6 & 3;
  if ( (a6 & 3) != 0 )
  {
    v11 = 0;
    v12 = a6;
    do
    {
      if ( v12 < 0x38 )
      {
        *((_BYTE *)v31 + a6 + v11) = -91;
        v7 = (_BYTE *)v26;
      }
      ++v11;
      ++v12;
    }
    while ( v11 < 4 - v10 );
    v6 = v28;
    v9 = 4 - v10 + a6;
  }
  Src[0] = v31[0];
  v13 = v9 >> 2;
  v14 = 1;
  for ( i = v32; v13 > 1; ++v14 )
  {
    v16 = Src[v13-- + 13];
    Src[v14] = v16;
  }
  v26 = 4 * v14;
  result = sub_10099EF0((char *)v29, 19661334, a2, 0, (char *)Src, v26, Src, v26, &v26);
  switch ( result )
  {
    case 0:
      v18 = (unsigned int)v26 >> 2;
      while ( v18 != 0 )
      {
        if ( v18 < 0xE )
        {
          v19 = Src[--v18];
          *i++ = v19;
        }
      }
      if ( v6 != 0 )
        sub_10097420(v32, v6, a6);
      v20 = v27;
      if ( v27 != nullptr && v9 - 4 <= 0x34 )
      {
        sub_10097420((_BYTE *)&v31[13] + v9, (int)&v25, 4u);
        LOWORD(v23) = HIWORD(v25);
        HIWORD(v23) = v25;
        *v20 = v23;
      }
      return 0;
    case 2:
    case 4:
    case 10:
    case 74:
      if ( v6 != 0 )
        sub_10097420(v7, v6, a6);
      v21 = v27;
      if ( v27 != nullptr && v9 - 4 <= 0x34 )
      {
        sub_10097420((_BYTE *)&Src[13] + v9, (int)&v25, 4u);
        LOWORD(v24) = HIWORD(v25);
        HIWORD(v24) = v25;
        *v21 = v24;
      }
      return 0;
    case 109:
      if ( v6 != 0 )
        sub_10097420(v7, v6, a6);
      v17 = v27;
      if ( v27 != nullptr && v9 - 4 <= 0x34 )
      {
        sub_10097420((_BYTE *)&Src[13] + v9, (int)&v25, 4u);
        LOWORD(v22) = HIWORD(v25);
        HIWORD(v22) = v25;
        *v17 = v22;
      }
      return 109;
    default:
      return result;
  }
}
