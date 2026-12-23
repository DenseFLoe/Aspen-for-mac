__int16 __cdecl sub_100B8C90(_BYTE *a1, int a2)
{
  __int16 result; // ax
  unsigned int i; // eax
  char v4; // dl
  char v5; // dl
  _BYTE *v6; // eax
  int j; // ecx
  _BYTE *v8; // eax
  int k; // ecx
  char v10; // si

  sub_100F3EE0(a1);
  if ( a2 != 0 )
  {
    if ( (a1[1] & 0xF) != 0xF )
      return 7426;
    qmemcpy(a1, a1 + 8, 64);
    sub_100B8100(a2, a1);
    for ( i = 0; i < 0x10; i += 4 )
    {
      v4 = a1[i + 17];
      a1[i] ^= a1[i + 16];
      a1[i + 1] ^= v4;
      v5 = a1[i + 19];
      a1[i + 2] ^= a1[i + 18];
      a1[i + 3] ^= v5;
    }
    sub_100B8100(a2, a1 + 16);
    v6 = a1 + 16;
    for ( j = 4; j != 0; --j )
    {
      *v6 ^= v6[16];
      v6[1] ^= v6[17];
      v6[2] ^= v6[18];
      v6[3] ^= v6[19];
      v6 += 4;
    }
    sub_100B8100(a2, a1 + 32);
    v8 = a1 + 32;
    for ( k = 4; k != 0; --k )
    {
      *v8 ^= v8[16];
      v8[1] ^= v8[17];
      v8[2] ^= v8[18];
      v8[3] ^= v8[19];
      v8 += 4;
    }
    sub_100B8100(a2, a1 + 48);
    if ( a1[6] != a1[62] || a1[7] != a1[63] )
      return 7426;
  }
  v10 = a1[1];
  if ( *a1 != (unsigned __int8)(a1[3] + v10 + a1[4] + a1[5] + a1[2]) )
    return 7437;
  switch ( v10 & 0xF )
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
