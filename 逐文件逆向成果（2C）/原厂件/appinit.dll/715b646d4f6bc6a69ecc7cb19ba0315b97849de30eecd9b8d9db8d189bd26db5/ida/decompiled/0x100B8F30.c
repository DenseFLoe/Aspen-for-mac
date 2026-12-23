__int16 __cdecl sub_100B8F30(char a1, char a2, char *a3, unsigned int a4, int a5, void *a6, unsigned int a7)
{
  char v8; // al
  char v9; // cl
  char v10; // dl
  char v11; // al
  unsigned int i; // eax
  char v13; // cl
  char v14; // cl
  unsigned int j; // eax
  char v16; // dl
  char v17; // dl
  unsigned int k; // eax
  char v19; // cl
  char v20; // cl
  _BYTE v22[88]; // [esp+10h] [ebp-15Ch] BYREF
  _BYTE v23[176]; // [esp+68h] [ebp-104h] BYREF
  _BYTE v24[80]; // [esp+118h] [ebp-54h] BYREF

  memset(v24, 0, sizeof(v24));
  memset(v23, 0, sizeof(v23));
  memset(v22, 0, sizeof(v22));
  if ( a4 > 0x3A || a5 == 0 || a6 == nullptr || a7 < 0x50 )
    return 7440;
  if ( a4 == 0 )
    a3 = v24;
  v22[8] = 7;
  sub_100B8900(&v22[14], 2u);
  v8 = *a3;
  v22[16] = a1;
  v9 = a3[1];
  v22[17] = a2;
  v10 = a3[2];
  v22[18] = v8;
  v11 = a3[3];
  v22[19] = v9;
  v22[20] = v10;
  v22[21] = v11;
  sub_100B8900(&v22[22], 2u);
  if ( a4 <= 4 )
  {
    sub_100B8900(&v22[24], 0x35u);
  }
  else
  {
    memmove(&v22[24], a3 + 4, a4 - 4);
    if ( (int)(57 - a4) > 0 )
      sub_100B8900(&v22[a4 + 20], 57 - a4);
  }
  if ( a4 <= 4 )
    v22[77] = 0;
  else
    v22[77] = a4 - 4;
  v22[78] = v22[22];
  v22[79] = v22[23];
  sub_100B7E70(v23, a5);
  sub_100B8100((int)v23, &v22[64]);
  for ( i = 0; i < 0x10; i += 4 )
  {
    v13 = v22[i + 49];
    v22[i + 64] ^= v22[i + 48];
    v22[i + 65] ^= v13;
    v14 = v22[i + 51];
    v22[i + 66] ^= v22[i + 50];
    v22[i + 67] ^= v14;
  }
  sub_100B8100((int)v23, &v22[48]);
  for ( j = 0; j < 0x10; j += 4 )
  {
    v16 = v22[j + 33];
    v22[j + 48] ^= v22[j + 32];
    v22[j + 49] ^= v16;
    v17 = v22[j + 35];
    v22[j + 50] ^= v22[j + 34];
    v22[j + 51] ^= v17;
  }
  sub_100B8100((int)v23, &v22[32]);
  for ( k = 0; k < 0x10; k += 4 )
  {
    v19 = v22[k + 17];
    v22[k + 32] ^= v22[k + 16];
    v22[k + 33] ^= v19;
    v20 = v22[k + 19];
    v22[k + 34] ^= v22[k + 18];
    v22[k + 35] ^= v20;
  }
  sub_100B8100((int)v23, &v22[16]);
  sub_100B7E70(v23, (int)&v22[8]);
  sub_100F3EE0(&v22[8]);
  qmemcpy(a6, &v22[8], 80);
  return 0;
}
