int __cdecl sub_10086F80(unsigned __int8 *a1, unsigned int a2, int a3)
{
  unsigned int v3; // ecx
  int v5; // edi
  int v6; // esi
  int v7; // ebp
  int v8; // esi
  int v9; // edx
  int v10; // edi
  int v11; // edx
  int v12; // esi
  int v13; // eax
  int v14; // edi
  int v15; // eax
  int v16; // ecx
  int v17; // eax
  int v18; // edi
  int v19; // ebp
  int v20; // ecx
  int v21; // esi
  int v22; // esi
  int v23; // ecx
  int v24; // edi
  bool v25; // zf
  int v26; // edi
  int v27; // edx
  int v28; // esi
  int v29; // edi
  int v30; // ecx
  int v31; // esi
  unsigned int v33; // [esp+1Ch] [ebp+Ch]

  v3 = a2;
  dword_105238FC = 0;
  v5 = a2 + a3 - 559038737;
  dword_105238F8 = 1;
  v6 = v5;
  v7 = v5;
  if ( a2 <= 0xC )
    goto LABEL_5;
  v33 = (a2 - 13) / 0xC + 1;
  do
  {
    v8 = ((a1[6] + ((a1[5] + (a1[4] << 8)) << 8)) << 8) + a1[7] + v6;
    v9 = ((a1[10] + ((a1[9] + (a1[8] << 8)) << 8)) << 8) + v5 + a1[11];
    v10 = (v7 + a1[3] + ((a1[2] + ((a1[1] + (*a1 << 8)) << 8)) << 8) - v9) ^ __ROL4__(v9, 4);
    v11 = v8 + v9;
    v12 = v8 - v10;
    v13 = v10;
    v14 = v11 + v10;
    v15 = v12 ^ __ROL4__(v13, 6);
    v16 = (v11 - v15) ^ __ROL4__(v15, 8);
    v17 = v14 + v15;
    v18 = v14 - v16;
    v19 = v16;
    v20 = v17 + v16;
    v21 = v18 ^ __ROL4__(v19, 16);
    v7 = v20 + v21;
    v22 = (v17 - v21) ^ __ROR4__(v21, 13);
    v23 = v20 - v22;
    v24 = v22;
    v6 = v7 + v22;
    a1 += 12;
    v5 = v23 ^ __ROL4__(v24, 4);
    v3 = a2 - 12;
    v25 = v33-- == 1;
    a2 -= 12;
  }
  while ( !v25 );
  if ( v3 <= 0xC )
  {
LABEL_5:
    switch ( v3 )
    {
      case 0u:
        return v5;
      case 1u:
        goto LABEL_18;
      case 2u:
        goto LABEL_17;
      case 3u:
        goto LABEL_16;
      case 4u:
        goto LABEL_15;
      case 5u:
        goto LABEL_14;
      case 6u:
        goto LABEL_13;
      case 7u:
        goto LABEL_12;
      case 8u:
        goto LABEL_11;
      case 9u:
        goto LABEL_10;
      case 0xAu:
        goto LABEL_9;
      case 0xBu:
        goto LABEL_8;
      case 0xCu:
        v5 += a1[11];
LABEL_8:
        v5 += a1[10] << 8;
LABEL_9:
        v5 += a1[9] << 16;
LABEL_10:
        v5 += a1[8] << 24;
LABEL_11:
        v6 += a1[7];
LABEL_12:
        v6 += a1[6] << 8;
LABEL_13:
        v6 += a1[5] << 16;
LABEL_14:
        v6 += a1[4] << 24;
LABEL_15:
        v7 += a1[3];
LABEL_16:
        v7 += a1[2] << 8;
LABEL_17:
        v7 += a1[1] << 16;
LABEL_18:
        v7 += *a1 << 24;
        break;
      default:
        abort();
    }
  }
  v26 = (v6 ^ v5) - __ROL4__(v6, 14);
  v27 = (v7 ^ v26) - __ROL4__(v26, 11);
  v28 = (v27 ^ v6) - __ROR4__(v27, 7);
  v29 = (v28 ^ v26) - __ROL4__(v28, 16);
  v30 = (v27 ^ v29) - __ROL4__(v29, 4);
  v31 = (v30 ^ v28) - __ROL4__(v30, 14);
  return (v31 ^ v29) - __ROR4__(v31, 8);
}
