__int16 __stdcall sub_1009A7B0(int a1, char *Src, int a3, char *a4, size_t Size, _DWORD *a6)
{
  unsigned int i; // eax
  char v7; // cl
  char v8; // cl
  char *v9; // eax
  int j; // ecx
  char *v11; // eax
  int k; // ecx
  __int16 result; // ax
  char v14; // al
  __int16 v15; // bx
  size_t v16; // esi
  _BYTE *v17; // eax
  unsigned int m; // ecx
  _BYTE v19[176]; // [esp+18h] [ebp-104h] BYREF
  _BYTE v20[80]; // [esp+C8h] [ebp-54h] BYREF

  if ( a1 == 5 )
  {
    sub_100B7E70(v19, a3);
    sub_100B8100(v19, Src);
    for ( i = 0; i < 0x10; i += 4 )
    {
      v7 = Src[i + 17];
      Src[i] ^= Src[i + 16];
      Src[i + 1] ^= v7;
      v8 = Src[i + 19];
      Src[i + 2] ^= Src[i + 18];
      Src[i + 3] ^= v8;
    }
    sub_100B8100(v19, Src + 16);
    v9 = Src + 16;
    for ( j = 4; j != 0; --j )
    {
      *v9 ^= v9[16];
      v9[1] ^= v9[17];
      v9[2] ^= v9[18];
      v9[3] ^= v9[19];
      v9 += 4;
    }
    sub_100B8100(v19, Src + 32);
    v11 = Src + 32;
    for ( k = 4; k != 0; --k )
    {
      *v11 ^= v11[16];
      v11[1] ^= v11[17];
      v11[2] ^= v11[18];
      v11[3] ^= v11[19];
      v11 += 4;
    }
    sub_100B8100(v19, Src + 48);
    sub_100B7E70(v19, v20);
    if ( Src[61] != 83 )
      return 2;
    v14 = Src[60];
    if ( v14 < 0 )
    {
      switch ( Src[60] & 0x9F )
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
          result = 16;
          break;
        default:
          result = 255;
          break;
      }
      return result;
    }
    if ( (unsigned __int8)v14 > 0x3Cu || (unsigned __int8)v14 > Size )
      return 2;
    *a6 = (unsigned __int8)Src[60];
    if ( Size < (unsigned __int8)Src[60] )
      return 73;
    memmove(a4, Src, (unsigned __int8)Src[60]);
    return 0;
  }
  if ( a1 != 7 )
    return 0;
  qmemcpy(v20, Src, 72);
  sub_100B7E70(v19, a3);
  v15 = sub_100B8C90(v20, v19);
  if ( (_BYTE)v15 == 0 )
  {
    v16 = Size;
    *a6 = Size;
    v17 = a4;
    for ( m = 0; m < 4; ++m )
    {
      if ( v16 == 0 )
        break;
      *v17 = v17[&v20[2] - a4];
      ++v17;
      --v16;
    }
    memmove(a4 + 4, &v20[8], v16);
  }
  result = 274;
  if ( v15 != 259 )
    return (unsigned __int8)v15;
  return result;
}
