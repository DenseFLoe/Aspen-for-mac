__int16 __cdecl sub_100B91C0(_BYTE *a1, int a2, int a3, char a4)
{
  unsigned int m; // eax
  char v5; // dl
  char v6; // dl
  _BYTE *v7; // eax
  int n; // esi
  char v9; // dl
  char v10; // dl
  _BYTE *v11; // eax
  int ii; // esi
  char v13; // dl
  char v14; // dl
  char v15; // al
  __int16 result; // ax
  unsigned int j; // eax
  char v18; // dl
  char v19; // dl
  _BYTE *v20; // eax
  int k; // esi
  char v22; // dl
  char v23; // dl
  char v24; // al
  unsigned int i; // eax
  char v26; // dl
  char v27; // dl
  char v28; // al
  char v29; // cl
  char v30; // dl
  char v31; // al
  char v32; // cl
  char v33; // dl
  char v34; // al
  char v35; // cl
  char v36; // dl
  char v37; // al
  char v38; // cl
  char v39; // dl
  char v40; // al
  char v41; // cl
  char v42; // dl
  char v43; // al
  char v44; // al
  char v45; // si

  sub_100F3EE0(a1);
  if ( a2 != 0 )
  {
    if ( (a1[1] & 0xF) == 0xF )
    {
      switch ( a3 )
      {
        case 1:
          v29 = a1[9];
          v30 = a1[10];
          *a1 = a1[8];
          v31 = a1[11];
          a1[1] = v29;
          v32 = a1[12];
          a1[2] = v30;
          v33 = a1[13];
          a1[3] = v31;
          v34 = a1[14];
          a1[4] = v32;
          v35 = a1[15];
          a1[5] = v33;
          v36 = a1[16];
          a1[6] = v34;
          v37 = a1[17];
          a1[7] = v35;
          v38 = a1[18];
          a1[8] = v36;
          v39 = a1[19];
          a1[9] = v37;
          v40 = a1[20];
          a1[10] = v38;
          v41 = a1[21];
          a1[11] = v39;
          v42 = a1[22];
          a1[12] = v40;
          v43 = a1[23];
          a1[13] = v41;
          a1[14] = v42;
          a1[15] = v43;
          sub_100B8100(a2, a1);
          v44 = a1[6];
          if ( v44 != a1[14] || a1[7] != a1[15] || a4 != a1[12] )
            return 7426;
          if ( (v44 & 3) == 0 )
            goto LABEL_37;
          result = 7426;
          break;
        case 2:
          qmemcpy(a1, a1 + 8, 32);
          sub_100B8100(a2, a1);
          for ( i = 0; i < 0x10; i += 4 )
          {
            v26 = a1[i + 17];
            a1[i] ^= a1[i + 16];
            a1[i + 1] ^= v26;
            v27 = a1[i + 19];
            a1[i + 2] ^= a1[i + 18];
            a1[i + 3] ^= v27;
          }
          sub_100B8100(a2, a1 + 16);
          v28 = a1[6];
          if ( v28 != a1[30] || a1[7] != a1[31] || a4 != a1[28] )
            return 7426;
          if ( (v28 & 3) == 1 )
            goto LABEL_37;
          result = 7426;
          break;
        case 3:
          qmemcpy(a1, a1 + 8, 48);
          sub_100B8100(a2, a1);
          for ( j = 0; j < 0x10; j += 4 )
          {
            v18 = a1[j + 17];
            a1[j] ^= a1[j + 16];
            a1[j + 1] ^= v18;
            v19 = a1[j + 19];
            a1[j + 2] ^= a1[j + 18];
            a1[j + 3] ^= v19;
          }
          sub_100B8100(a2, a1 + 16);
          v20 = a1 + 16;
          for ( k = 4; k != 0; --k )
          {
            v22 = v20[17];
            *v20 ^= v20[16];
            v20[1] ^= v22;
            v23 = v20[19];
            v20[2] ^= v20[18];
            v20[3] ^= v23;
            v20 += 4;
          }
          sub_100B8100(a2, a1 + 32);
          v24 = a1[6];
          if ( v24 != a1[46] || a1[7] != a1[47] || a4 != a1[44] )
            return 7426;
          if ( (v24 & 3) == 2 )
            goto LABEL_37;
          result = 7426;
          break;
        case 4:
          qmemcpy(a1, a1 + 8, 64);
          sub_100B8100(a2, a1);
          for ( m = 0; m < 0x10; m += 4 )
          {
            v5 = a1[m + 17];
            a1[m] ^= a1[m + 16];
            a1[m + 1] ^= v5;
            v6 = a1[m + 19];
            a1[m + 2] ^= a1[m + 18];
            a1[m + 3] ^= v6;
          }
          sub_100B8100(a2, a1 + 16);
          v7 = a1 + 16;
          for ( n = 4; n != 0; --n )
          {
            v9 = v7[17];
            *v7 ^= v7[16];
            v7[1] ^= v9;
            v10 = v7[19];
            v7[2] ^= v7[18];
            v7[3] ^= v10;
            v7 += 4;
          }
          sub_100B8100(a2, a1 + 32);
          v11 = a1 + 32;
          for ( ii = 4; ii != 0; --ii )
          {
            v13 = v11[17];
            *v11 ^= v11[16];
            v11[1] ^= v13;
            v14 = v11[19];
            v11[2] ^= v11[18];
            v11[3] ^= v14;
            v11 += 4;
          }
          sub_100B8100(a2, a1 + 48);
          v15 = a1[6];
          if ( v15 != a1[62] || a1[7] != a1[63] || a4 != a1[60] || (v15 & 3) != 3 )
            return 7426;
          goto LABEL_37;
        default:
          return 7440;
      }
    }
    else
    {
      return 7426;
    }
  }
  else
  {
LABEL_37:
    v45 = a1[1];
    if ( *a1 != (unsigned __int8)(a1[3] + v45 + a1[4] + a1[5] + a1[2]) )
    {
      return 7437;
    }
    else
    {
      switch ( v45 & 0xF )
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
    }
  }
  return result;
}
