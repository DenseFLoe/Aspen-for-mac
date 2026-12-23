__int16 __fastcall sub_180101770(_BYTE *a1, __int64 a2)
{
  _BYTE *v4; // rcx
  __int64 i; // rdx
  char v6; // al
  __int64 v7; // rsi
  _BYTE *v8; // r11
  __int64 j; // rcx
  _BYTE *v10; // rbx
  __int64 k; // rcx
  _BYTE *v12; // rbx
  char v13; // al
  __int16 result; // ax

  sub_180130960();
  if ( a2 != 0 )
  {
    if ( (a1[1] & 0xF) != 0xF )
      return 7426;
    v4 = a1;
    for ( i = 32; i != 0; --i )
    {
      v6 = v4[8];
      v4 += 2;
      *(v4 - 2) = v6;
      *(v4 - 1) = v4[7];
    }
    sub_1800FFE50(a2, (__int64)a1);
    v7 = 4;
    v8 = a1;
    for ( j = 4; j != 0; --j )
    {
      *v8 ^= v8[16];
      v8[1] ^= v8[17];
      v8[2] ^= v8[18];
      v8[3] ^= v8[19];
      v8 += 4;
    }
    v10 = a1 + 16;
    sub_1800FFE50(a2, (__int64)(a1 + 16));
    for ( k = 4; k != 0; --k )
    {
      *v10 ^= v10[16];
      v10[1] ^= v10[17];
      v10[2] ^= v10[18];
      v10[3] ^= v10[19];
      v10 += 4;
    }
    v12 = a1 + 32;
    sub_1800FFE50(a2, (__int64)(a1 + 32));
    do
    {
      v13 = v12[16];
      v12 += 4;
      *(v12 - 4) ^= v13;
      *(v12 - 3) ^= v12[13];
      *(v12 - 2) ^= v12[14];
      *(v12 - 1) ^= v12[15];
      --v7;
    }
    while ( v7 != 0 );
    sub_1800FFE50(a2, (__int64)(a1 + 48));
    if ( a1[6] != a1[62] || a1[7] != a1[63] )
      return 7426;
  }
  if ( *a1 != (unsigned __int8)(a1[3] + a1[1] + a1[4] + a1[5] + a1[2]) )
    return 7437;
  switch ( a1[1] & 0xF )
  {
    case 0:
      result = 0;
      break;
    case 1:
      result = 7428;
      break;
    case 2:
      result = 7434;
      break;
    case 3:
      result = 7445;
      break;
    case 4:
      return 7426;
    case 5:
      result = 7489;
      break;
    case 6:
      result = 7490;
      break;
    case 7:
      result = 7487;
      break;
    default:
      result = 7679;
      break;
  }
  return result;
}
