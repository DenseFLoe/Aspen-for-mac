__int64 __fastcall sub_180190500(unsigned __int8 *a1, unsigned int a2, int a3)
{
  unsigned int v3; // r9d
  unsigned int v6; // edi
  int v7; // r10d
  __int64 v8; // rdx
  int v9; // eax
  int v10; // ecx
  int v11; // r9d
  unsigned int v12; // r8d
  int v13; // r10d
  unsigned int v14; // r9d
  unsigned int v15; // r8d
  int v16; // r10d
  unsigned int v17; // r9d
  unsigned int v18; // r8d
  unsigned int v19; // r8d
  int v20; // r10d
  unsigned int v21; // r9d
  unsigned int v22; // r8d
  int v23; // r10d
  unsigned int v24; // r9d
  unsigned int v25; // r8d
  int v26; // r10d

  v3 = 0x9E3779B9;
  v6 = a2;
  v7 = -1640531527;
  if ( a2 >= 0xC )
  {
    v8 = a2 / 0xC;
    do
    {
      v9 = a1[6];
      v10 = a1[7];
      a1 += 12;
      v6 -= 12;
      v11 = ((*(a1 - 7) + ((v9 + (v10 << 8)) << 8)) << 8) + *(a1 - 8) + v3;
      v12 = ((*(a1 - 3) + ((*(a1 - 2) + (*(a1 - 1) << 8)) << 8)) << 8) + *(a1 - 4) + a3;
      v13 = (v12 >> 13) ^ (*(a1 - 12) + ((*(a1 - 11) + ((*(a1 - 10) + (*(a1 - 9) << 8)) << 8)) << 8) - v12 - v11 + v7);
      v14 = (v13 << 8) ^ (v11 - v12 - v13);
      v15 = (v14 >> 13) ^ (v12 - v14 - v13);
      v16 = (v15 >> 12) ^ (v13 - v15 - v14);
      v17 = (v16 << 16) ^ (v14 - v15 - v16);
      v18 = (v17 >> 5) ^ (v15 - v17 - v16);
      v7 = (v18 >> 3) ^ (v16 - v18 - v17);
      v3 = (v7 << 10) ^ (v17 - v18 - v7);
      a3 = (v3 >> 15) ^ (v18 - v3 - v7);
      --v8;
    }
    while ( v8 != 0 );
  }
  v19 = a2 + a3;
  switch ( v6 )
  {
    case 1u:
      goto LABEL_15;
    case 2u:
      goto LABEL_14;
    case 3u:
      goto LABEL_13;
    case 4u:
      goto LABEL_12;
    case 5u:
      goto LABEL_11;
    case 6u:
      goto LABEL_10;
    case 7u:
      goto LABEL_9;
    case 8u:
      goto LABEL_8;
    case 9u:
      goto LABEL_7;
    case 0xAu:
      goto LABEL_6;
    case 0xBu:
      v19 += a1[10] << 24;
LABEL_6:
      v19 += a1[9] << 16;
LABEL_7:
      v19 += a1[8] << 8;
LABEL_8:
      v3 += a1[7] << 24;
LABEL_9:
      v3 += a1[6] << 16;
LABEL_10:
      v3 += a1[5] << 8;
LABEL_11:
      v3 += a1[4];
LABEL_12:
      v7 += a1[3] << 24;
LABEL_13:
      v7 += a1[2] << 16;
LABEL_14:
      v7 += a1[1] << 8;
LABEL_15:
      v7 += *a1;
      break;
    default:
      break;
  }
  v20 = (v19 >> 13) ^ (v7 - v19 - v3);
  v21 = (v20 << 8) ^ (v3 - v19 - v20);
  v22 = (v21 >> 13) ^ (v19 - v21 - v20);
  v23 = (v22 >> 12) ^ (v20 - v22 - v21);
  v24 = (v23 << 16) ^ (v21 - v22 - v23);
  v25 = (v24 >> 5) ^ (v22 - v24 - v23);
  v26 = (v25 >> 3) ^ (v23 - v25 - v24);
  return (((v26 << 10) ^ (v24 - v25 - v26)) >> 15) ^ (v25 - ((v26 << 10) ^ (v24 - v25 - v26)) - v26);
}
