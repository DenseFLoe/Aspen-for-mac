__int16 __fastcall sub_180085060(
        __int64 a1,
        int a2,
        __int16 a3,
        __int16 a4,
        _DWORD *Src,
        size_t Size,
        void *a7,
        size_t a8,
        _DWORD *a9)
{
  __int64 v12; // rsi
  __int16 result; // ax
  _DWORD *v14; // rdx
  _BYTE *v15; // r13
  _BYTE *v16; // rdi
  char v17; // al
  __int64 v18; // r12
  _BYTE *v19; // r11
  __int64 i; // rcx
  _BYTE *v21; // rbx
  _BYTE *v22; // r11
  __int64 j; // rcx
  _BYTE *v24; // r11
  __int64 k; // rcx
  __int16 v26; // ax
  __int16 v27; // bp
  _BYTE *v28; // r11
  __int64 m; // rcx
  __int64 n; // rcx
  char v31; // al
  unsigned __int8 v32; // al
  __int16 v33; // ax
  __int16 v34; // bx
  _BYTE v35[176]; // [rsp+30h] [rbp-158h] BYREF
  _QWORD v36[10]; // [rsp+E0h] [rbp-A8h] BYREF

  *a9 = 0;
  v12 = a1 + 24;
  if ( (*(_BYTE *)a1 & 2) == 0 )
    return 60;
  if ( (unsigned int)Size > 0x50 || (unsigned int)a8 > 0x50 )
    return 16;
  v14 = v36;
  if ( (_DWORD)Size != 0 )
    v14 = Src;
  if ( (*(_BYTE *)a1 & 4) == 0 )
  {
    *(_WORD *)(a1 + 80) = a3;
    *(_WORD *)(a1 + 72) = 24;
    *(_DWORD *)(a1 + 76) = a2;
    *(_WORD *)(a1 + 82) = a4;
    memmove((void *)(a1 + 88), v14, (unsigned int)Size);
    *(_WORD *)(a1 + 84) = Size;
    *(_WORD *)(a1 + 86) = a8;
    v33 = sub_1800FEC20((LPVOID)(a1 + 24));
    if ( v33 == 259 )
      v34 = 274;
    else
      v34 = (unsigned __int8)v33;
    if ( v34 != 0 )
    {
      if ( v34 == 9 || v34 == 12 )
        return 3;
    }
    else
    {
      *a9 = a8;
      memmove(a7, (const void *)(a1 + 88), (unsigned int)a8);
    }
    return v34;
  }
  *(_WORD *)(a1 + 72) = 24;
  *(_WORD *)(a1 + 80) = 0;
  *(_WORD *)(a1 + 82) = 0;
  *(_DWORD *)(a1 + 76) = (a2 & 0xFFFFFF00) + 13107215;
  v15 = (_BYTE *)(a1 + 88);
  if ( (unsigned int)Size <= 0xC )
  {
    memmove((void *)(a1 + 88), v14, (unsigned int)Size);
    v16 = (_BYTE *)(a1 + 104);
    sub_1801015B0(a1 + 104, 44);
  }
  else
  {
    v16 = (_BYTE *)(a1 + 104);
    *(_QWORD *)(a1 + 88) = *(_QWORD *)v14;
    *(_DWORD *)(a1 + 96) = v14[2];
    memmove((void *)(a1 + 104), v14 + 3, (unsigned int)(Size - 12));
    sub_1801015B0((unsigned int)(Size + 4) + v12 + 64, (unsigned int)(56 - Size));
  }
  *(_BYTE *)(a1 + 100) = Size;
  *(_BYTE *)(a1 + 101) = a3;
  sub_1801015B0(a1 + 102, 2);
  *(_BYTE *)(a1 + 150) = ~*(_BYTE *)(a1 + 102);
  v17 = ~*(_BYTE *)(a1 + 103);
  *(_BYTE *)(a1 + 148) = HIBYTE(a3);
  *(_BYTE *)(a1 + 149) = a2;
  *(_BYTE *)(a1 + 151) = v17;
  sub_1800FFA20(v35, &dword_18051D088);
  v36[0] = *(_QWORD *)(a1 + 8);
  v36[1] = *(_QWORD *)(a1 + 16);
  sub_1800FFB70(v35, v36);
  sub_1800FFA20(v35, v36);
  sub_1800FFE50(v35, a1 + 136);
  v18 = 4;
  v19 = (_BYTE *)(v12 + 112);
  for ( i = 4; i != 0; --i )
  {
    *v19 ^= *(v19 - 16);
    v19[1] ^= *(v19 - 15);
    v19[2] ^= *(v19 - 14);
    v19[3] ^= *(v19 - 13);
    v19 += 4;
  }
  v21 = (_BYTE *)(v12 + 96);
  sub_1800FFE50(v35, v12 + 96);
  v22 = (_BYTE *)(v12 + 96);
  for ( j = 4; j != 0; --j )
  {
    *v22 ^= *(v22 - 16);
    v22[1] ^= *(v22 - 15);
    v22[2] ^= *(v22 - 14);
    v22[3] ^= *(v22 - 13);
    v22 += 4;
  }
  sub_1800FFE50(v35, v16);
  v24 = v16;
  for ( k = 4; k != 0; --k )
  {
    *v24 ^= *(v24 - 16);
    v24[1] ^= *(v24 - 15);
    v24[2] ^= *(v24 - 14);
    v24[3] ^= *(v24 - 13);
    v24 += 4;
  }
  sub_1800FFE50(v35, v15);
  *(_WORD *)(v12 + 60) = 64;
  *(_WORD *)(v12 + 62) = 64;
  v26 = sub_1800FEC20((LPVOID)v12);
  if ( v26 == 259 )
  {
    v27 = 274;
LABEL_19:
    sub_1800FFA20(v35, v12);
    if ( v27 != 12 && v27 != 9 )
      return v27;
    return 3;
  }
  v27 = (unsigned __int8)v26;
  if ( (_BYTE)v26 != 0 )
    goto LABEL_19;
  sub_1800FFE50(v35, v15);
  v28 = v15;
  for ( m = 4; m != 0; --m )
  {
    *v28 ^= v28[16];
    v28[1] ^= v28[17];
    v28[2] ^= v28[18];
    v28[3] ^= v28[19];
    v28 += 4;
  }
  sub_1800FFE50(v35, v16);
  for ( n = 4; n != 0; --n )
  {
    *v16 ^= v16[16];
    v16[1] ^= v16[17];
    v16[2] ^= v16[18];
    v16[3] ^= v16[19];
    v16 += 4;
  }
  sub_1800FFE50(v35, v12 + 96);
  do
  {
    v31 = v21[16];
    v21 += 4;
    *(v21 - 4) ^= v31;
    *(v21 - 3) ^= v21[13];
    *(v21 - 2) ^= v21[14];
    *(v21 - 1) ^= v21[15];
    --v18;
  }
  while ( v18 != 0 );
  sub_1800FFE50(v35, v12 + 112);
  sub_1800FFA20(v35, v12);
  if ( *(_BYTE *)(v12 + 125) != 83 )
    return 2;
  v32 = *(_BYTE *)(v12 + 124);
  if ( (v32 & 0x80u) == 0 )
  {
    if ( v32 <= 0x3Cu && v32 <= (unsigned int)a8 )
    {
      *a9 = v32;
      memmove(a7, v15, *(unsigned __int8 *)(v12 + 124));
      return 0;
    }
    return 2;
  }
  switch ( *(_BYTE *)(v12 + 124) & 0x9F )
  {
    case 0x80:
      result = 0;
      break;
    case 0x81:
      result = 4;
      break;
    case 0x82:
      result = 10;
      break;
    case 0x83:
      result = 21;
      break;
    case 0x84:
      return 2;
    case 0x85:
      result = 65;
      break;
    case 0x86:
      result = 74;
      break;
    case 0x87:
      result = 63;
      break;
    case 0x88:
      result = 16;
      break;
    default:
      result = 255;
      break;
  }
  return result;
}
