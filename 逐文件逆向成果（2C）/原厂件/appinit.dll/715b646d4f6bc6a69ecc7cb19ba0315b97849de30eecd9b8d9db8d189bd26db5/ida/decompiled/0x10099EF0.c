__int16 __stdcall sub_10099EF0(
        char *a1,
        int a2,
        __int16 a3,
        __int16 a4,
        char *Src,
        size_t Size,
        void *a7,
        size_t a8,
        _DWORD *a9)
{
  char v10; // cl
  char *v11; // esi
  __int16 result; // ax
  char v13; // dl
  char v14; // al
  int v15; // ecx
  int v16; // edx
  _BYTE *v17; // eax
  int i; // ecx
  _BYTE *v19; // eax
  int j; // ecx
  _BYTE *v21; // eax
  int k; // ecx
  __int16 v23; // ax
  __int16 v24; // di
  _BYTE *v25; // eax
  int m; // ecx
  _BYTE *v27; // eax
  int n; // ecx
  _BYTE *v29; // eax
  int ii; // ecx
  unsigned __int8 v31; // al
  __int16 v32; // ax
  __int16 v33; // si
  void *v34; // [esp+8h] [ebp-110h]
  _BYTE v35[176]; // [esp+14h] [ebp-104h] BYREF
  _DWORD v36[20]; // [esp+C4h] [ebp-54h] BYREF

  *a9 = 0;
  v10 = *a1;
  v11 = a1 + 24;
  if ( (*a1 & 2) == 0 )
    return 60;
  if ( Size > 0x50 || a8 > 0x50 )
    return 16;
  if ( Size == 0 )
    Src = (char *)v36;
  *((_WORD *)a1 + 36) = 24;
  if ( (v10 & 4) != 0 )
  {
    *((_DWORD *)a1 + 19) = (a2 & 0xFFFFFF00) + 13107215;
    *((_WORD *)a1 + 40) = 0;
    *((_WORD *)a1 + 41) = 0;
    v34 = a1 + 88;
    if ( Size <= 0xC )
    {
      memmove(a1 + 88, Src, Size);
      sub_100B8900(a1 + 104, 44);
      goto LABEL_13;
    }
    *((_DWORD *)a1 + 22) = *(_DWORD *)Src;
    *((_DWORD *)a1 + 23) = *((_DWORD *)Src + 1);
    *((_DWORD *)a1 + 24) = *((_DWORD *)Src + 2);
    if ( Size <= 0x4C )
    {
      memmove(a1 + 104, Src + 12, Size - 12);
      if ( (int)(56 - Size) > 0 )
        sub_100B8900(&v11[Size + 68], 56 - Size);
LABEL_13:
      a1[100] = Size;
      a1[101] = a3;
      sub_100B8900(a1 + 102, 2);
      v13 = a1[102];
      v14 = a1[103];
      a1[149] = a2;
      a1[148] = HIBYTE(a3);
      a1[150] = ~v13;
      a1[151] = ~v14;
      sub_100B7E70(v35, &dword_10525190);
      v15 = *((_DWORD *)a1 + 4);
      v16 = *((_DWORD *)a1 + 2);
      v36[1] = *((_DWORD *)a1 + 3);
      v36[2] = v15;
      v36[0] = v16;
      v36[3] = *((_DWORD *)a1 + 5);
      sub_100B7FB0(v35, v36);
      sub_100B7E70(v35, v36);
      sub_100B8100(v35, a1 + 136);
      v17 = a1 + 136;
      for ( i = 4; i != 0; --i )
      {
        *v17 ^= *(v17 - 16);
        v17[1] ^= *(v17 - 15);
        v17[2] ^= *(v17 - 14);
        v17[3] ^= *(v17 - 13);
        v17 += 4;
      }
      sub_100B8100(v35, a1 + 120);
      v19 = a1 + 120;
      for ( j = 4; j != 0; --j )
      {
        *v19 ^= *(v19 - 16);
        v19[1] ^= *(v19 - 15);
        v19[2] ^= *(v19 - 14);
        v19[3] ^= *(v19 - 13);
        v19 += 4;
      }
      sub_100B8100(v35, a1 + 104);
      v21 = a1 + 104;
      for ( k = 4; k != 0; --k )
      {
        *v21 ^= *(v21 - 16);
        v21[1] ^= *(v21 - 15);
        v21[2] ^= *(v21 - 14);
        v21[3] ^= *(v21 - 13);
        v21 += 4;
      }
      sub_100B8100(v35, v34);
      *((_WORD *)a1 + 42) = 64;
      *((_WORD *)a1 + 43) = 64;
      v23 = sub_100A8BC0(v11);
      if ( v23 == 259 )
      {
        v24 = 274;
LABEL_21:
        sub_100B7E70(v35, v11);
        if ( v24 != 12 && v24 != 9 )
          return v24;
        return 3;
      }
      v24 = (unsigned __int8)v23;
      if ( (_BYTE)v23 != 0 )
        goto LABEL_21;
      sub_100B8100(v35, v34);
      v25 = a1 + 88;
      for ( m = 4; m != 0; --m )
      {
        *v25 ^= v25[16];
        v25[1] ^= v25[17];
        v25[2] ^= v25[18];
        v25[3] ^= v25[19];
        v25 += 4;
      }
      sub_100B8100(v35, a1 + 104);
      v27 = a1 + 104;
      for ( n = 4; n != 0; --n )
      {
        *v27 ^= v27[16];
        v27[1] ^= v27[17];
        v27[2] ^= v27[18];
        v27[3] ^= v27[19];
        v27 += 4;
      }
      sub_100B8100(v35, a1 + 120);
      v29 = a1 + 120;
      for ( ii = 4; ii != 0; --ii )
      {
        *v29 ^= v29[16];
        v29[1] ^= v29[17];
        v29[2] ^= v29[18];
        v29[3] ^= v29[19];
        v29 += 4;
      }
      sub_100B8100(v35, a1 + 136);
      sub_100B7E70(v35, v11);
      if ( a1[149] == 83 )
      {
        v31 = a1[148];
        if ( (v31 & 0x80u) != 0 )
        {
          switch ( a1[148] & 0x9F )
          {
            case 0x80:
              return 0;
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
              return 16;
            default:
              result = 255;
              break;
          }
          return result;
        }
        if ( v31 <= 0x3Cu && v31 <= a8 )
        {
          *a9 = v31;
          memmove(a7, v34, (unsigned __int8)a1[148]);
          return 0;
        }
      }
      return 2;
    }
    return 16;
  }
  *((_DWORD *)a1 + 19) = a2;
  *((_WORD *)a1 + 40) = a3;
  *((_WORD *)a1 + 41) = a4;
  memmove(a1 + 88, Src, Size);
  *((_WORD *)a1 + 42) = Size;
  *((_WORD *)a1 + 43) = a8;
  v32 = sub_100A8BC0(v11);
  v33 = 274;
  if ( v32 != 259 )
    v33 = (unsigned __int8)v32;
  if ( v33 != 0 )
  {
    if ( v33 == 9 || v33 == 12 )
      return 3;
  }
  else
  {
    *a9 = a8;
    memmove(a7, a1 + 88, a8);
  }
  return v33;
}
