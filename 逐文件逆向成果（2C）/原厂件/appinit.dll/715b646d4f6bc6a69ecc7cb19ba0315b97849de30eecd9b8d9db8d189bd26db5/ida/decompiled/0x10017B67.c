unsigned int __cdecl sub_10017B67(unsigned __int8 *a1, unsigned int a2, int a3)
{
  unsigned int v3; // eax
  unsigned int v6; // esi
  int v7; // ebx
  unsigned int v8; // edi
  int v9; // esi
  int v10; // ebx
  unsigned int v11; // esi
  unsigned int v12; // edi
  int v13; // ebx
  unsigned int v14; // esi
  unsigned int v15; // edi
  bool v16; // zf
  unsigned int v17; // edi
  int v18; // ebx
  unsigned int v19; // esi
  unsigned int v20; // edi
  int v21; // ebx
  unsigned int v22; // esi
  unsigned int v23; // edi
  int v24; // ebx
  unsigned int v26; // [esp+10h] [ebp-4h]
  unsigned int v27; // [esp+20h] [ebp+Ch]

  v3 = a2;
  v6 = 0x9E3779B9;
  v26 = a2;
  v7 = -1640531527;
  if ( a2 >= 0xC )
  {
    v27 = a2 / 0xC;
    do
    {
      v8 = ((a1[9] + ((a1[10] + (a1[11] << 8)) << 8)) << 8) + a1[8] + a3;
      v9 = ((a1[5] + ((a1[6] + (a1[7] << 8)) << 8)) << 8) + a1[4] + v6;
      v10 = (v8 >> 13) ^ (*a1 + ((a1[1] + ((a1[2] + (a1[3] << 8)) << 8)) << 8) - v8 - v9 + v7);
      v11 = (v10 << 8) ^ (v9 - v8 - v10);
      v12 = (v11 >> 13) ^ (v8 - v11 - v10);
      v13 = (v12 >> 12) ^ (v10 - v12 - v11);
      v14 = (v13 << 16) ^ (v11 - v12 - v13);
      v15 = (v14 >> 5) ^ (v12 - v14 - v13);
      v7 = (v15 >> 3) ^ (v13 - v15 - v14);
      v6 = (v7 << 10) ^ (v14 - v15 - v7);
      a3 = (v6 >> 15) ^ (v15 - v6 - v7);
      a1 += 12;
      v3 = v26 - 12;
      v16 = v27-- == 1;
      v26 -= 12;
    }
    while ( !v16 );
  }
  v17 = a2 + a3;
  switch ( v3 )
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
      v17 += a1[10] << 24;
LABEL_6:
      v17 += a1[9] << 16;
LABEL_7:
      v17 += a1[8] << 8;
LABEL_8:
      v6 += a1[7] << 24;
LABEL_9:
      v6 += a1[6] << 16;
LABEL_10:
      v6 += a1[5] << 8;
LABEL_11:
      v6 += a1[4];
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
  v18 = (v17 >> 13) ^ (v7 - v17 - v6);
  v19 = (v18 << 8) ^ (v6 - v17 - v18);
  v20 = (v19 >> 13) ^ (v17 - v19 - v18);
  v21 = (v20 >> 12) ^ (v18 - v20 - v19);
  v22 = (v21 << 16) ^ (v19 - v20 - v21);
  v23 = (v22 >> 5) ^ (v20 - v22 - v21);
  v24 = (v23 >> 3) ^ (v21 - v23 - v22);
  return (((v24 << 10) ^ (v22 - v23 - v24)) >> 15) ^ (v23 - ((v24 << 10) ^ (v22 - v23 - v24)) - v24);
}
